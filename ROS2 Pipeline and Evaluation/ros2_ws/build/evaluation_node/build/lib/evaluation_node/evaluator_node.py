import json
import hashlib
import time

from pathlib import Path

import numpy as np
import yaml
import rclpy

from PIL import Image
from cv_bridge import CvBridge
from rclpy.node import Node

from rclpy.qos import (
    QoSProfile,
    ReliabilityPolicy,
    DurabilityPolicy,
    HistoryPolicy,
)

from benchmark_interfaces.msg import (
    SegmentationResult,
    FrameDone,
    FrameMetrics,
)

from sam_core.dataset.coco_dataset import COCODataset

from sam_core.evaluation.accuracy import evaluate_masks
from sam_core.evaluation.streaming_csv import StreamingCSV, INSTANCE_FIELDS, FRAME_FIELDS
from sam_core.evaluation.ros2_reports import write_evaluation_reports

from sam_core.evaluation.latency import calculate_ros_latency



class EvaluationNode(Node):

    def __init__(self):

        super().__init__("evaluation_node")

        # ======================================
        # PARAMETERS
        # ======================================

        self.declare_parameter(
            "project_root",
            str(Path.cwd()),
        )

        self.declare_parameter(
            "config_path",
            "config/experiment.yaml",
        )

        self.declare_parameter(
            "run_id",
            "dummy_test_001",
        )

        self.declare_parameter(
            "model_name",
            "dummy",
        )

        self.declare_parameter(
            "max_images",
            2,
        )

        self.declare_parameter(
            "output_directory",
            "results/ros2_dummy_test/evaluation",
        )

        self.root = Path(
            self.get_parameter("project_root").value
        ).expanduser().resolve()

        self.run_id = self.get_parameter("run_id").value

        self.model_name = self.get_parameter(
            "model_name"
        ).value

        self.output = self.root / self.get_parameter(
            "output_directory"
        ).value

        self.output.mkdir(
            parents=True,
            exist_ok=True,
        )

        # ======================================
        # CONFIGURATION AND DATASET
        # ======================================

        config_path = self.root / self.get_parameter(
            "config_path"
        ).value

        with config_path.open() as file:
            self.config = yaml.safe_load(file)

        dataset_config = self.config["dataset"]

        self.dataset = COCODataset(
            image_directory=self.root
            / dataset_config["image_directory"],
            annotation_file=self.root
            / dataset_config["annotation_file"],
        )

        manifest_path = self.root / dataset_config["manifest"]

        with manifest_path.open() as file:
            self.manifest = json.load(file)

        with Path(self.dataset.annotation_file).open("rb") as file:

            annotation_hash = hashlib.file_digest(
                file,
                "sha256",
            ).hexdigest()

        if annotation_hash != self.manifest["annotation_sha256"]:

            raise ValueError(
                "Annotation checksum does not match manifest."
            )

        frames = self.manifest["frames"]

        max_images = self.get_parameter("max_images").value

        if max_images < 0:
            raise ValueError("Invalid max_images.")

        if max_images > 0:
            frames = frames[:max_images]

        if not frames:
            raise ValueError("Manifest is empty.")

        self.frames = {
            frame["sequence_id"]: frame
            for frame in frames
        }

        self.prompt_types = self.config["prompts"]["types"]

        self.save_masks = self.config["output"]["save_masks"]

        self.bridge = CvBridge()

        self.instance_csv = StreamingCSV(
            self.output / "per_instance.csv",
            [field for field in INSTANCE_FIELDS if field != "mask_path" or self.save_masks],
        )
        self.frame_csv = StreamingCSV(self.output / "per_frame.csv", FRAME_FIELDS)

        self.processed_frames = set()

        self.qos = QoSProfile(
            reliability=ReliabilityPolicy.RELIABLE,
            durability=DurabilityPolicy.VOLATILE,
            history=HistoryPolicy.KEEP_LAST,
            depth=1,
        )

        # ======================================
        # ROS 2 COMMUNICATION
        # ======================================

        self.done_publisher = self.create_publisher(
            FrameDone,
            "/benchmark/frame_done",
            self.qos,
        )

        self.metrics_publisher = self.create_publisher(
            FrameMetrics,
            "/benchmark/metrics",
            self.qos,
        )

        self.subscription = self.create_subscription(
            SegmentationResult,
            "/sam/predictions",
            self.result_callback,
            self.qos,
        )

        self.get_logger().info(
            f"Evaluation node READY | "
            f"Run: {self.run_id} | "
            f"Model: {self.model_name} | "
            f"Expected frames: {len(self.frames)}"
        )

    # ==========================================
    # EVALUATE A SINGLE PREDICTION
    # ==========================================

    def evaluate_prediction(
        self,
        message,
        obj,
        prompt_type,
        prediction,
        frame,
        protocol_error=None,
    ):

        annotation_id = obj["annotation_id"]

        row = {
            "model": message.model_name,
            "run_id": message.run_id,
            "sequence_id": message.sequence_id,
            "image_id": message.image_id,
            "annotation_id": annotation_id,
            "category_id": obj["category_id"],
            "category": obj["category_name"],
            "prompt_type": prompt_type,
            "status": "success",
        }

        try:

            if protocol_error:
                raise RuntimeError(protocol_error)

            if not message.encoder_success:

                raise RuntimeError(
                    message.error_message
                    or "Image encoding failed."
                )

            if prediction is None:
                raise ValueError("Missing prediction.")

            if not prediction.success:

                raise RuntimeError(
                    prediction.error_message
                    or "Prediction failed."
                )

            if prediction.category_id != obj["category_id"]:
                raise ValueError("Category mismatch.")

            if not np.isfinite(prediction.confidence):
                raise ValueError("Invalid confidence.")

            if (
                not np.isfinite(prediction.decoder_ms)
                or prediction.decoder_ms < 0
            ):
                raise ValueError("Invalid decoder latency.")

            evaluation_start_ns = time.monotonic_ns()

            mask = self.bridge.imgmsg_to_cv2(
                prediction.mask,
                desired_encoding="mono8",
            )

            mask = np.asarray(mask)

            if mask.shape != (
                frame["height"],
                frame["width"],
            ):
                raise ValueError("Mask dimensions mismatch.")

            if not np.isin(mask, [0, 255]).all():
                raise ValueError("Mask is not binary.")

            ground_truth = self.dataset.ground_truth_mask(
                annotation_id
            )

            accuracy = evaluate_masks(
                mask,
                ground_truth,
            )

            row.update(accuracy)

            row["confidence"] = float(
                prediction.confidence
            )

            row["selected_candidate"] = int(
                prediction.selected_candidate
            )

            row["decoder_ms"] = float(
                prediction.decoder_ms
            )

            row["evaluation_ms"] = (
                time.monotonic_ns() - evaluation_start_ns
            ) / 1e6

            if self.save_masks:

                mask_path = (
                    self.output
                    / "masks"
                    / str(message.image_id)
                    / str(annotation_id)
                    / f"{prompt_type}.png"
                )

                mask_path.parent.mkdir(
                    parents=True,
                    exist_ok=True,
                )

                Image.fromarray(mask).save(mask_path)

                row["mask_path"] = str(
                    mask_path.relative_to(self.output)
                )

        except Exception as exc:

            row["status"] = "failed"
            row["error"] = str(exc)

            for metric in [
                "iou",
                "dice",
                "precision",
                "recall",
                "boundary_iou",
            ]:
                row[metric] = 0.0

            row["success_50"] = False
            row["success_75"] = False

        return row

    # ==========================================
    # RECEIVE FRAME PREDICTIONS
    # ==========================================

    def result_callback(self, message):

        t3_ns = time.monotonic_ns()

        if (
            message.run_id != self.run_id
            or message.model_name != self.model_name
        ):
            return

        if message.sequence_id in self.processed_frames:

            self.get_logger().warning(
                "Duplicate result ignored."
            )

            return

        frame = self.frames.get(message.sequence_id)

        if frame is None:

            self.get_logger().error(
                "Unknown sequence ID."
            )

            return

        if frame["image_id"] != message.image_id:

            self.get_logger().error(
                "Image ID does not match manifest."
            )

            return

        self.processed_frames.add(
            message.sequence_id
        )

        expected = {
            (obj["annotation_id"], prompt_type): obj
            for obj in frame["annotations"]
            for prompt_type in self.prompt_types
        }

        predictions = {}
        protocol_errors = []

        for prediction in message.predictions:

            key = (
                prediction.annotation_id,
                prediction.prompt_type,
            )

            if key in predictions:

                protocol_errors.append(
                    f"Duplicate prediction: {key}"
                )

                continue

            if key not in expected:

                protocol_errors.append(
                    f"Unexpected prediction: {key}"
                )

                continue

            predictions[key] = prediction

        if not (
            message.t0_ns
            <= message.t1_ns
            <= message.t2_ns
            <= t3_ns
        ):

            protocol_errors.append(
                "Invalid pipeline timestamps."
            )

        if (
            not np.isfinite(message.encoder_ms)
            or message.encoder_ms < 0
        ):

            protocol_errors.append(
                "Invalid encoder latency."
            )

        protocol_error = "; ".join(protocol_errors)

        frame_instances = []

        for key, obj in expected.items():

            annotation_id, prompt_type = key

            row = self.evaluate_prediction(
                message,
                obj,
                prompt_type,
                predictions.get(key),
                frame,
                protocol_error=protocol_error,
            )

            frame_instances.append(row)

        successful = [
            row
            for row in frame_instances
            if row["status"] == "success"
        ]

        expected_count = len(expected)
        successful_count = len(successful)

        failed_count = (
            expected_count - successful_count
        )

        if failed_count == 0:
            status = "success"

        elif successful_count == 0:
            status = "failed"

        else:
            status = "partial_failure"

        decoder_total_ms = sum(
            row["decoder_ms"]
            for row in successful
        )

        frame_row = {
            "run_id": message.run_id,
            "model": message.model_name,
            "sequence_id": message.sequence_id,
            "image_id": message.image_id,
            "width": frame["width"],
            "height": frame["height"],
            "annotation_count": len(frame["annotations"]),
            "expected_prompts": expected_count,
            "successful_prompts": successful_count,
            "failed_prompts": failed_count,
            "encoder_ms": (
                float(message.encoder_ms)
                if message.encoder_success
                and not protocol_error
                else None
            ),
            "decoder_total_ms": decoder_total_ms,
            "t0_ns": message.t0_ns,
            "t1_ns": message.t1_ns,
            "t2_ns": message.t2_ns,
            "t3_ns": t3_ns,
            "status": status,
            "protocol_error": protocol_error,
        }

        if not protocol_error:

            frame_row.update(
                calculate_ros_latency(
                    message.t0_ns,
                    message.t1_ns,
                    message.t2_ns,
                    t3_ns,
                )
            )

        # Save instance results before recording T4.
        self.instance_csv.append(frame_instances)

        # T4 marks completed evaluation and instance saving.
        t4_ns = time.monotonic_ns()

        frame_row["t4_ns"] = t4_ns

        frame_row["evaluation_latency_ms"] = (
            t4_ns - t3_ns
        ) / 1e6

        if not protocol_error:

            frame_row["evaluated_end_to_end_ms"] = (
                t4_ns - message.t0_ns
            ) / 1e6

        # Persist frame data before acknowledging completion to the publisher.
        self.frame_csv.append([frame_row])

        # ======================================
        # SEND TERMINAL ACKNOWLEDGMENT
        # ======================================

        acknowledgment = FrameDone()

        acknowledgment.run_id = message.run_id
        acknowledgment.model_name = message.model_name
        acknowledgment.sequence_id = message.sequence_id
        acknowledgment.image_id = message.image_id

        acknowledgment.status = status
        acknowledgment.expected_prompts = expected_count
        acknowledgment.successful_prompts = successful_count
        acknowledgment.failed_prompts = failed_count
        acknowledgment.t4_ns = t4_ns

        acknowledgment.error_message = "; ".join(
            sorted({
                row["error"]
                for row in frame_instances
                if "error" in row
            })
        )

        self.done_publisher.publish(
            acknowledgment
        )

        # ======================================
        # PUBLISH FRAME METRICS
        # ======================================

        metrics = FrameMetrics()

        metrics.run_id = message.run_id
        metrics.model_name = message.model_name
        metrics.sequence_id = message.sequence_id
        metrics.image_id = message.image_id

        metrics.t0_ns = message.t0_ns
        metrics.t1_ns = message.t1_ns
        metrics.t2_ns = message.t2_ns
        metrics.t3_ns = t3_ns
        metrics.t4_ns = t4_ns

        metrics.encoder_ms = (
            frame_row["encoder_ms"]
            if frame_row["encoder_ms"] is not None
            else float("nan")
        )

        metrics.decoder_total_ms = decoder_total_ms

        for field in [
            "input_latency_ms",
            "inference_latency_ms",
            "output_latency_ms",
            "end_to_end_latency_ms",
            "evaluation_latency_ms",
        ]:

            setattr(
                metrics,
                field,
                frame_row.get(field, float("nan")),
            )

        metrics.expected_prompts = expected_count
        metrics.successful_prompts = successful_count
        metrics.failed_prompts = failed_count
        metrics.status = status

        self.metrics_publisher.publish(metrics)

        self.get_logger().info(
            f"Image {message.image_id} | "
            f"Successful: {successful_count} | "
            f"Failed: {failed_count} | "
            f"Evaluation: "
            f"{frame_row['evaluation_latency_ms']:.3f} ms"
        )

        if len(self.processed_frames) == len(self.frames):

            self.save_results()
            self.get_logger().info(
                "ALL EXPECTED FRAMES EVALUATED."
            )

    # ==========================================
    # SAVE AGGREGATED RESULTS
    # ==========================================

    def save_results(self):
        write_evaluation_reports(
            self.output, self.run_id, self.model_name,
            len(self.frames),
            sum(len(frame["annotations"]) * len(self.prompt_types)
                for frame in self.frames.values()),
            self.prompt_types,
        )


def main(args=None):

    rclpy.init(args=args)

    node = EvaluationNode()

    try:

        rclpy.spin(node)

    except KeyboardInterrupt:

        pass

    finally:

        node.destroy_node()

        if rclpy.ok():
            rclpy.shutdown()


if __name__ == "__main__":
    main()
