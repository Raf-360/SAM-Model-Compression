import gc
import json
import time

from pathlib import Path

import numpy as np
import torch
import yaml
import rclpy

from cv_bridge import CvBridge
from rclpy.node import Node
from rclpy.qos import (
    QoSProfile,
    ReliabilityPolicy,
    DurabilityPolicy,
    HistoryPolicy,
)

from benchmark_interfaces.msg import (
    BenchmarkInput,
    MaskPrediction,
    SegmentationResult,
    BenchmarkStatus,
)

from sam_core.model_factory import ModelFactory
from sam_core.dataset.coco_dataset import COCODataset

from .dummy_backend import (
    SAMInferenceNode as DummyImplementation,
)


class SAMInferenceNode(Node):

    def __init__(self):
        super().__init__("sam_inference")

        self.declare_parameter("project_root", str(Path.cwd()))
        self.declare_parameter("config_path", "config/experiment.yaml")
        self.declare_parameter("run_id", "sam_test_001")
        self.declare_parameter("model_name", "distilled_pytorch")
        self.declare_parameter("device", "")
        self.declare_parameter("warmup_iterations", -1)

        self.root = Path(
            self.get_parameter("project_root").value
        ).expanduser().resolve()

        self.run_id = self.get_parameter("run_id").value
        self.model_name = self.get_parameter("model_name").value

        config_path = self.root / self.get_parameter(
            "config_path"
        ).value

        with config_path.open() as file:
            self.config = yaml.safe_load(file)

        self.device = (
            self.get_parameter("device").value
            or self.config["execution"]["device"]
        )

        warmup_override = self.get_parameter(
            "warmup_iterations"
        ).value

        self.warmup_iterations = (
            warmup_override
            if warmup_override >= 0
            else self.config["execution"]["warmup_iterations"]
        )

        self.multimask = self.config["prompts"]["multimask"]

        self.prompt_types = self.config["prompts"]["types"]

        if self.config["prompts"]["selection"] != "highest_confidence":
            raise ValueError("Unsupported prediction selection.")

        self.bridge = CvBridge()
        self.model = None
        self.processed_frames = set()
        self.completed_frames = 0
        self.failed_frames = 0
        self.ready = False
        self.subscription = None

        self.dummy_mode = self.model_name == "dummy"

        self.qos = QoSProfile(
            reliability=ReliabilityPolicy.RELIABLE,
            durability=DurabilityPolicy.VOLATILE,
            history=HistoryPolicy.KEEP_LAST,
            depth=1,
        )

        topics = self.config["ros2"]["topics"]

        self.input_topic = topics["input"]

        self.result_publisher = self.create_publisher(
            SegmentationResult,
            topics["predictions"],
            self.qos,
        )

        self.status_publisher = self.create_publisher(
            BenchmarkStatus,
            topics["status"],
            self.qos,
        )

        self.get_logger().info(
            f"Run ID: {self.run_id}"
        )

        self.get_logger().info(
            f"Selected model: {self.model_name}"
        )

        self.get_logger().info(
            f"Execution device: {self.device}"
        )

        self.publish_status("initializing")

        try:
            self.initialize_model()

        except Exception as exc:
            self.publish_status("failed", str(exc))
            self.release_model()
            raise

        self.ready_timer = self.create_timer(
            0.1,
            self.check_ready,
        )

    # ==========================================
    # DEVICE SYNCHRONIZATION
    # ==========================================

    def synchronize(self):

        if self.device.startswith("cuda"):
            torch.cuda.synchronize(self.device)

    # ==========================================
    # STATUS PUBLICATION
    # ==========================================

    def publish_status(self, state, text=""):

        status = BenchmarkStatus()

        status.run_id = self.run_id
        status.model_name = self.model_name
        status.component = "sam_inference"
        status.state = state
        status.message = text
        status.completed_frames = self.completed_frames
        status.failed_frames = self.failed_frames

        self.status_publisher.publish(status)

    # ==========================================
    # MODEL INITIALIZATION
    # ==========================================

    def initialize_model(self):

        if self.dummy_mode:
            self.get_logger().info("Using dummy backend.")
            return

        if (
            self.device.startswith("cuda")
            and not torch.cuda.is_available()
        ):
            raise RuntimeError(
                "CUDA requested but CUDA is unavailable."
            )

        factory = ModelFactory(
            config_path=self.root
            / self.config["models"]["config"]
        )

        self.get_logger().info("Loading SAM model...")

        start_ns = time.monotonic_ns()

        self.model = factory.load(
            self.model_name,
            device=self.device,
        )

        self.synchronize()

        loading_ms = (
            time.monotonic_ns() - start_ns
        ) / 1e6

        self.get_logger().info(
            f"Model loaded in {loading_ms:.3f} ms"
        )

        self.publish_status("warming_up")

        self.warmup_model()

    # ==========================================
    # MODEL WARMUP
    # ==========================================

    def warmup_model(self):

        if self.warmup_iterations == 0:
            return

        dataset_config = self.config["dataset"]

        dataset = COCODataset(
            image_directory=self.root
            / dataset_config["image_directory"],
            annotation_file=self.root
            / dataset_config["annotation_file"],
        )

        manifest_path = (
            self.root / dataset_config["manifest"]
        )

        with manifest_path.open() as file:
            manifest = json.load(file)

        frame = manifest["frames"][0]
        obj = frame["annotations"][0]

        image = dataset.load_image(
            frame["image_id"]
        )

        self.get_logger().info(
            f"Warming up model: "
            f"{self.warmup_iterations} iteration(s)"
        )

        with torch.inference_mode():

            for index in range(self.warmup_iterations):

                self.model.encode(image)

                for prompt_type in self.prompt_types:

                    prompt = self.normalize_prompt(
                        prompt_type,
                        obj["prompts"][prompt_type],
                    )

                    self.model.predict(
                        **prompt,
                        multimask=self.multimask,
                    )

                self.synchronize()

                self.get_logger().info(
                    f"Warmup {index + 1}/"
                    f"{self.warmup_iterations} completed"
                )

        del dataset

        gc.collect()

    # ==========================================
    # READINESS CHECK
    # ==========================================

    def check_ready(self):

        if self.ready:
            return

        if self.result_publisher.get_subscription_count() == 0:
            return

        # Accept input only after model initialization,
        # warmup, and downstream endpoint discovery.

        self.subscription = self.create_subscription(
            BenchmarkInput,
            self.input_topic,
            self.input_callback,
            self.qos,
        )

        self.ready = True

        self.ready_timer.cancel()

        self.publish_status("ready")

        self.get_logger().info(
            "SAM INFERENCE NODE READY"
        )

    # ==========================================
    # PROMPT NORMALIZATION
    # ==========================================

    def normalize_prompt(self, prompt_type, values):

        if prompt_type == "box":

            box = np.asarray(
                values["box"],
                dtype=np.float32,
            )

            if box.shape != (4,):
                raise ValueError("Invalid box shape.")

            if not np.isfinite(box).all():
                raise ValueError("Invalid box coordinates.")

            if box[2] <= box[0] or box[3] <= box[1]:
                raise ValueError("Invalid bounding box.")

            return {"box": box.tolist()}

        if prompt_type == "point":

            points = np.asarray(
                values["points"],
                dtype=np.float32,
            ).reshape(-1, 2)

            labels = np.asarray(
                values["labels"],
                dtype=np.int32,
            ).reshape(-1)

            if len(points) == 0:
                raise ValueError("Empty point prompt.")

            if len(points) != len(labels):
                raise ValueError("Point/label count mismatch.")

            if not np.isfinite(points).all():
                raise ValueError("Invalid point coordinates.")

            if not np.isin(labels, [0, 1]).all():
                raise ValueError("Invalid point labels.")

            return {
                "points": points.tolist(),
                "labels": labels.tolist(),
            }

        raise ValueError(
            f"Unsupported prompt type: {prompt_type}"
        )

    def convert_ros_prompt(self, prompt):

        if prompt.prompt_type == "box":

            return self.normalize_prompt(
                "box",
                {"box": prompt.box_xyxy},
            )

        if prompt.prompt_type == "point":

            return self.normalize_prompt(
                "point",
                {
                    "points": prompt.point_coords,
                    "labels": prompt.point_labels,
                },
            )

        raise ValueError(
            f"Unsupported prompt: {prompt.prompt_type}"
        )

    # ==========================================
    # VALIDATE MODEL OUTPUT
    # ==========================================

    def select_prediction(self, masks, scores, shape):

        masks = np.asarray(masks)
        scores = np.asarray(scores)

        if masks.ndim != 3:
            raise ValueError("Expected masks with shape N,H,W.")

        if masks.shape[1:] != shape:
            raise ValueError("Mask dimensions mismatch.")

        if scores.shape != (len(masks),):
            raise ValueError("Mask/score count mismatch.")

        if len(masks) == 0:
            raise ValueError("No prediction candidates.")

        if not np.isfinite(scores).all():
            raise ValueError("Invalid confidence scores.")

        index = int(np.argmax(scores))

        mask = masks[index]

        if not np.isin(mask, [0, 1, 255]).all():
            raise ValueError("Model returned a nonbinary mask.")

        mask = (
            mask.astype(bool).astype(np.uint8) * 255
        )

        return (
            np.ascontiguousarray(mask),
            float(scores[index]),
            index,
        )

    # ==========================================
    # HANDLE ONE IMAGE
    # ==========================================

    def input_callback(self, message):

        t1_ns = time.monotonic_ns()

        if (
            message.run_id != self.run_id
            or message.model_name != self.model_name
        ):
            return

        key = (
            message.run_id,
            message.model_name,
            message.sequence_id,
            message.image_id,
        )

        if key in self.processed_frames:

            self.get_logger().warning(
                "Duplicate frame ignored."
            )

            return

        self.processed_frames.add(key)

        result = SegmentationResult()

        result.run_id = message.run_id
        result.model_name = message.model_name
        result.sequence_id = message.sequence_id
        result.image_id = message.image_id
        result.t0_ns = message.t0_ns
        result.t1_ns = t1_ns

        result.encoder_success = False
        result.encoder_ms = 0.0

        self.get_logger().info(
            f"Processing image {message.image_id} | "
            f"Prompts: {len(message.prompts)}"
        )

        self.publish_status("running")

        image = None

        with torch.inference_mode():

            # ==================================
            # IMAGE CONVERSION AND ENCODING
            # ==================================

            try:

                image = self.bridge.imgmsg_to_cv2(
                    message.image,
                    desired_encoding="rgb8",
                )

                image = np.ascontiguousarray(image)

                if image.shape != (
                    message.image.height,
                    message.image.width,
                    3,
                ):
                    raise ValueError("Invalid image dimensions.")

                if image.dtype != np.uint8:
                    raise ValueError("Invalid image data type.")

                if not self.dummy_mode:

                    self.synchronize()

                    encoder_start_ns = time.monotonic_ns()

                    self.model.encode(image)

                    self.synchronize()

                    result.encoder_ms = (
                        time.monotonic_ns()
                        - encoder_start_ns
                    ) / 1e6

                result.encoder_success = True

            except Exception as exc:

                result.encoder_success = False
                result.error_message = str(exc)

                self.get_logger().error(
                    f"Encoder failed: {exc}"
                )

            # ==================================
            # PROCESS EVERY PROMPT
            # ==================================

            for prompt in message.prompts:

                prediction = MaskPrediction()

                prediction.annotation_id = prompt.annotation_id
                prediction.category_id = prompt.category_id
                prediction.prompt_type = prompt.prompt_type
                prediction.selected_candidate = -1

                try:

                    if not result.encoder_success:
                        raise RuntimeError(result.error_message)

                    if self.dummy_mode:

                        start_ns = time.monotonic_ns()

                        mask = DummyImplementation.generate_dummy_mask(
                            self,
                            image,
                            prompt,
                        )

                        prediction.decoder_ms = (
                            time.monotonic_ns() - start_ns
                        ) / 1e6

                        confidence = 1.0
                        candidate = 0

                    else:

                        prompt_values = self.convert_ros_prompt(
                            prompt
                        )

                        self.synchronize()

                        decoder_start_ns = time.monotonic_ns()

                        masks, scores = self.model.predict(
                            **prompt_values,
                            multimask=self.multimask,
                        )

                        self.synchronize()

                        prediction.decoder_ms = (
                            time.monotonic_ns()
                            - decoder_start_ns
                        ) / 1e6

                        mask, confidence, candidate = (
                            self.select_prediction(
                                masks,
                                scores,
                                image.shape[:2],
                            )
                        )

                    prediction.mask = self.bridge.cv2_to_imgmsg(
                        mask,
                        encoding="mono8",
                    )

                    prediction.mask.header = message.image.header

                    prediction.confidence = confidence
                    prediction.selected_candidate = candidate
                    prediction.success = True

                except Exception as exc:

                    prediction.success = False
                    prediction.error_message = str(exc)

                    self.get_logger().error(
                        f"Annotation {prompt.annotation_id} | "
                        f"{prompt.prompt_type} | {exc}"
                    )

                result.predictions.append(prediction)

        successful = sum(
            prediction.success
            for prediction in result.predictions
        )

        failed = len(result.predictions) - successful

        self.completed_frames += 1

        if failed or not result.encoder_success:
            self.failed_frames += 1

        result.t2_ns = time.monotonic_ns()

        self.result_publisher.publish(result)

        total_ms = (
            result.t2_ns - result.t1_ns
        ) / 1e6

        decoder_total_ms = sum(
            prediction.decoder_ms
            for prediction in result.predictions
            if prediction.success
        )

        self.get_logger().info(
            f"Image {message.image_id} | "
            f"Success: {successful} | "
            f"Failed: {failed} | "
            f"Encoder: {result.encoder_ms:.3f} ms | "
            f"Decoder total: {decoder_total_ms:.3f} ms | "
            f"Total processing: {total_ms:.3f} ms"
        )

        self.publish_status("ready")

    # ==========================================
    # MODEL CLEANUP
    # ==========================================

    def release_model(self):

        if self.model is not None:

            try:

                if hasattr(self.model, "release"):
                    self.model.release()

            except Exception as exc:

                self.get_logger().warning(
                    f"Model cleanup error: {exc}"
                )

            finally:

                self.model = None

        gc.collect()

        if (
            self.device.startswith("cuda")
            and torch.cuda.is_available()
        ):
            torch.cuda.empty_cache()


def main(args=None):

    rclpy.init(args=args)

    node = None

    try:

        node = SAMInferenceNode()

        rclpy.spin(node)

    except KeyboardInterrupt:

        pass

    finally:

        if node is not None:

            node.release_model()
            node.destroy_node()

        if rclpy.ok():

            rclpy.shutdown()


if __name__ == "__main__":
    main()
