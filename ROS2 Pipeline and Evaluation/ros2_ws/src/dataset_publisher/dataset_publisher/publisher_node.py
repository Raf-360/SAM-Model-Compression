import json
import hashlib
import time
import uuid

from pathlib import Path

import numpy as np
import yaml

import rclpy

from rclpy.node import Node

from rclpy.qos import (
    QoSProfile,
    ReliabilityPolicy,
    DurabilityPolicy,
    HistoryPolicy,
)

from cv_bridge import CvBridge

from sensor_msgs.msg import Image

from benchmark_interfaces.msg import (
    BenchmarkInput,
    SegmentationPrompt,
    FrameDone,
    BenchmarkStatus,
)

from sam_core.dataset.coco_dataset import (
    COCODataset,
)

from sam_core.evaluation.streaming_csv import StreamingCSV, PUBLISHER_FIELDS, read_rows

from sam_core.evaluation.latency import (
    summarize_latency,
)


def file_hash(path):

    digest = hashlib.sha256()

    with open(path, "rb") as file:

        for chunk in iter(
            lambda: file.read(1024 * 1024),
            b"",
        ):

            digest.update(chunk)

    return digest.hexdigest()


class DatasetPublisher(Node):

    def __init__(self):

        super().__init__("dataset_publisher")

        # ======================================
        # ROS 2 PARAMETERS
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
            "model_name",
            "distilled_pytorch",
        )

        self.declare_parameter(
            "run_id",
            "",
        )

        self.declare_parameter(
            "max_images",
            0,
        )

        self.declare_parameter(
            "output_directory",
            "",
        )

        self.declare_parameter(
            "publish_original_image",
            False,
        )

        self.root = Path(

            self.get_parameter(
                "project_root"
            ).value

        ).expanduser().resolve()

        self.model_name = self.get_parameter(
            "model_name"
        ).value

        self.run_id = (

            self.get_parameter("run_id").value

            or uuid.uuid4().hex

        )

        self.max_images = int(

            self.get_parameter(
                "max_images"
            ).value

        )

        if self.max_images < 0:

            raise ValueError(
                "max_images cannot be negative."
            )

        # ======================================
        # LOAD EXPERIMENT CONFIGURATION
        # ======================================

        config_path = (

            self.root

            / self.get_parameter(
                "config_path"
            ).value

        )

        with config_path.open() as file:

            self.config = yaml.safe_load(file)

        if self.config["experiment"]["mode"] != "sequential":

            raise ValueError(
                "Only sequential mode is supported."
            )

        if self.config["execution"]["max_in_flight_frames"] != 1:

            raise ValueError(
                "Only one in-flight frame is supported."
            )

        self.prompt_types = (

            self.config["prompts"]["types"]

        )

        self.frame_timeout_sec = float(

            self.config["execution"][
                "frame_timeout_sec"
            ]

        )

        self.startup_timeout_sec = float(

            self.config["execution"][
                "startup_timeout_sec"
            ]

        )

        # ======================================
        # LOAD DATASET
        # ======================================

        dataset_config = self.config["dataset"]

        self.dataset = COCODataset(

            image_directory=self.root
            / dataset_config["image_directory"],

            annotation_file=self.root
            / dataset_config["annotation_file"],

        )

        # ======================================
        # LOAD AND VALIDATE MANIFEST
        # ======================================

        manifest_path = (

            self.root

            / dataset_config["manifest"]

        )

        with manifest_path.open() as file:

            self.manifest = json.load(file)

        self.manifest_sha256 = file_hash(
            manifest_path
        )

        annotation_sha256 = file_hash(
            self.dataset.annotation_file
        )

        if annotation_sha256 != self.manifest[
            "annotation_sha256"
        ]:

            raise ValueError(
                "Annotation checksum does not match manifest."
            )

        self.frames = self.manifest["frames"]

        if self.max_images > 0:

            self.frames = self.frames[
                :self.max_images
            ]

        if not self.frames:

            raise ValueError(
                "Manifest contains no frames."
            )

        # ======================================
        # OUTPUT DIRECTORY
        # ======================================

        output_parameter = self.get_parameter(
            "output_directory"
        ).value

        if output_parameter:

            self.output = (

                self.root

                / output_parameter

            )

        else:

            self.output = (

                self.root

                / "results"

                / "ros2_tests"

                / self.run_id

                / "dataset_publisher"

            )

        self.output.mkdir(

            parents=True,

            exist_ok=True,

        )

        # ======================================
        # INTERNAL STATE
        # ======================================

        self.bridge = CvBridge()

        self.current_index = 0

        self.completed_frames = 0

        self.failed_frames = 0

        self.pending_frame = None

        self.records_csv = StreamingCSV(self.output / "publisher_frames.csv", PUBLISHER_FIELDS)

        self.finished = False

        self.exit_code = 0

        self.started_ns = time.monotonic_ns()

        self.first_publish_ns = None

        # ======================================
        # QUALITY OF SERVICE
        # ======================================

        qos = QoSProfile(

            reliability=ReliabilityPolicy.RELIABLE,

            durability=DurabilityPolicy.VOLATILE,

            history=HistoryPolicy.KEEP_LAST,

            depth=1,

        )

        topics = self.config["ros2"]["topics"]

        self.input_publisher = self.create_publisher(

            BenchmarkInput,

            topics["input"],

            qos,

        )

        self.status_publisher = self.create_publisher(

            BenchmarkStatus,

            topics["status"],

            qos,

        )

        self.done_subscription = self.create_subscription(

            FrameDone,

            topics["frame_done"],

            self.frame_done_callback,

            qos,

        )

        self.original_publisher = None

        if self.get_parameter(
            "publish_original_image"
        ).value:

            self.original_publisher = self.create_publisher(

                Image,

                topics["original_image"],

                qos,

            )

        # ======================================
        # CONTROL TIMER
        # ======================================

        self.timer = self.create_timer(

            0.05,

            self.control_callback,

        )

        self.get_logger().info(
            "Dataset publisher initialized."
        )

        self.get_logger().info(
            f"Run ID: {self.run_id}"
        )

        self.get_logger().info(
            f"Model: {self.model_name}"
        )

        self.get_logger().info(
            f"Images: {len(self.frames)}"
        )

        self.get_logger().info(
            f"Output: {self.output}"
        )

        self.get_logger().info(
            "Waiting for inference subscriber "
            "and acknowledgment publisher..."
        )


    # ==========================================
    # PUBLISH STATUS
    # ==========================================

    def publish_status(
        self,
        state,
        text="",
    ):

        message = BenchmarkStatus()

        message.run_id = self.run_id

        message.model_name = self.model_name

        message.component = "dataset_publisher"

        message.state = state

        message.message = text

        message.total_frames = len(self.frames)

        message.completed_frames = (
            self.completed_frames
        )

        message.failed_frames = (
            self.failed_frames
        )

        self.status_publisher.publish(
            message
        )


    # ==========================================
    # CREATE SEGMENTATION PROMPT
    # ==========================================

    def create_prompt(
        self,
        obj,
        prompt_type,
    ):

        values = obj["prompts"][prompt_type]

        prompt = SegmentationPrompt()

        prompt.annotation_id = obj["annotation_id"]

        prompt.category_id = obj["category_id"]

        prompt.prompt_type = prompt_type

        if prompt_type == "box":

            box = [

                float(value)

                for value in values["box"]

            ]

            if len(box) != 4:

                raise ValueError(
                    "Bounding box must contain four coordinates."
                )

            prompt.box_xyxy = box

        elif prompt_type == "point":

            points = values["points"]

            labels = values["labels"]

            if len(points) != len(labels):

                raise ValueError(
                    "Point and label counts do not match."
                )

            if not points or any(
                len(point) != 2
                for point in points
            ):

                raise ValueError(
                    "Invalid point coordinates."
                )

            prompt.point_coords = [

                float(coordinate)

                for point in points

                for coordinate in point

            ]

            prompt.point_labels = [

                int(label)

                for label in labels

            ]

        else:

            raise ValueError(

                f"Unsupported prompt: {prompt_type}"

            )

        return prompt


    # ==========================================
    # CREATE AND PUBLISH IMAGE MESSAGE
    # ==========================================

    def publish_next_frame(self):

        frame = self.frames[
            self.current_index
        ]

        image_id = frame["image_id"]

        sequence_id = frame["sequence_id"]

        preparation_start_ns = (
            time.monotonic_ns()
        )

        image = self.dataset.load_image(
            image_id
        )

        image = np.ascontiguousarray(
            image,
            dtype=np.uint8,
        )

        if image.shape != (

            frame["height"],

            frame["width"],

            3,

        ):

            raise ValueError(
                "Image dimensions do not match manifest."
            )

        message = BenchmarkInput()

        message.run_id = self.run_id

        message.model_name = self.model_name

        message.sequence_id = sequence_id

        message.image_id = image_id

        message.image = self.bridge.cv2_to_imgmsg(

            image,

            encoding="rgb8",

        )

        message.image.header.frame_id = (
            "coco_camera"
        )

        message.image.header.stamp = (

            self.get_clock().now().to_msg()

        )

        # Construct every prompt associated
        # with this image.

        for obj in frame["annotations"]:

            for prompt_type in self.prompt_types:

                message.prompts.append(

                    self.create_prompt(

                        obj,

                        prompt_type,

                    )

                )

        if not message.prompts:

            raise ValueError(
                "Frame contains no prompts."
            )

        preparation_ms = (

            time.monotonic_ns()

            - preparation_start_ns

        ) / 1e6

        self.get_logger().info(

            f"[{self.current_index + 1}/"
            f"{len(self.frames)}] "

            f"Publishing image {image_id} | "

            f"Sequence {sequence_id} | "

            f"{len(message.prompts)} prompts"

        )

        # Optional visualization topic.
        # Disabled during benchmark runs.

        if self.original_publisher is not None:

            self.original_publisher.publish(

                message.image

            )

        # Record publisher timestamp immediately
        # before sending the benchmark message.

        message.t0_ns = time.monotonic_ns()

        self.pending_frame = {

            "run_id": self.run_id,

            "model": self.model_name,

            "sequence_id": sequence_id,

            "image_id": image_id,

            "width": frame["width"],

            "height": frame["height"],

            "expected_prompts": len(
                message.prompts
            ),

            "preparation_ms": preparation_ms,

            "t0_ns": message.t0_ns,

        }

        if self.first_publish_ns is None:

            self.first_publish_ns = message.t0_ns

        try:

            self.input_publisher.publish(
                message
            )

        except Exception:

            self.pending_frame = None

            raise


    # ==========================================
    # ACKNOWLEDGMENT CALLBACK
    # ==========================================

    def frame_done_callback(
        self,
        message,
    ):

        # Record acknowledgment reception time
        # as soon as the callback begins.

        t5_ns = time.monotonic_ns()

        if self.finished:

            return

        if self.pending_frame is None:

            return

        pending = self.pending_frame

        # Reject stale or unrelated acknowledgments.

        if (

            message.run_id != pending["run_id"]

            or message.model_name != pending["model"]

            or message.sequence_id != pending["sequence_id"]

            or message.image_id != pending["image_id"]

        ):

            self.get_logger().warning(

                "Ignoring acknowledgment with "
                "nonmatching identifiers."

            )

            return

        expected = pending["expected_prompts"]

        successful = message.successful_prompts

        failed = message.failed_prompts

        if (

            message.expected_prompts != expected

            or successful + failed != expected

        ):

            self.finish(

                success=False,

                reason="Invalid acknowledgment counts.",

            )

            return

        valid_statuses = {

            "success",

            "partial_failure",

            "failed",

        }

        if message.status not in valid_statuses:

            self.finish(

                success=False,

                reason="Invalid acknowledgment status.",

            )

            return

        expected_status = (

            "success" if failed == 0

            else "failed" if successful == 0

            else "partial_failure"

        )

        if message.status != expected_status:

            self.finish(

                success=False,

                reason="Inconsistent acknowledgment status.",

            )

            return

        if not (

            pending["t0_ns"]

            <= message.t4_ns

            <= t5_ns

        ):

            self.finish(

                success=False,

                reason="Invalid acknowledgment timestamps.",

            )

            return

        cycle_ms = (

            t5_ns - pending["t0_ns"]

        ) / 1e6

        acknowledgment_ms = (

            t5_ns - message.t4_ns

        ) / 1e6

        record = dict(pending)

        record.update({

            "t4_ns": message.t4_ns,

            "t5_ns": t5_ns,

            "sequential_cycle_ms": cycle_ms,

            "acknowledgment_latency_ms":
                acknowledgment_ms,

            "successful_prompts": successful,

            "failed_prompts": failed,

            "status": message.status,

            "error_message": message.error_message,

        })

        self.records_csv.append([record])

        self.completed_frames += 1

        if message.status != "success":

            self.failed_frames += 1

        self.get_logger().info(

            f"Acknowledgment received | "

            f"Image {message.image_id} | "

            f"Cycle: {cycle_ms:.3f} ms | "

            f"Status: {message.status}"

        )

        self.pending_frame = None

        self.current_index += 1

        self.publish_status(
            "running"
        )


    # ==========================================
    # SEQUENTIAL CONTROL
    # ==========================================

    def control_callback(self):

        if self.finished:

            return

        now_ns = time.monotonic_ns()

        # --------------------------------------
        # WAIT FOR CURRENT FRAME TO COMPLETE
        # --------------------------------------

        if self.pending_frame is not None:

            elapsed_sec = (

                now_ns

                - self.pending_frame["t0_ns"]

            ) / 1e9

            if elapsed_sec > self.frame_timeout_sec:

                record = dict(
                    self.pending_frame
                )

                record.update({

                    "status": "timeout",

                    "timeout_elapsed_sec": elapsed_sec,

                    "error_message":
                        "Frame acknowledgment timed out.",

                })

                self.records_csv.append([record])

                self.failed_frames += 1

                self.finish(

                    success=False,

                    reason="Frame acknowledgment timed out.",

                )

            # Never publish another frame while
            # an existing frame is outstanding.

            return

        # --------------------------------------
        # CHECK EXPERIMENT COMPLETION
        # --------------------------------------

        if self.current_index >= len(self.frames):

            self.finish(

                success=self.failed_frames == 0,

                reason="All frames processed.",

            )

            return

        # --------------------------------------
        # WAIT FOR ROS 2 DISCOVERY
        # --------------------------------------

        subscriber_count = (

            self.input_publisher

            .get_subscription_count()

        )

        acknowledgment_publishers = (

            self.done_subscription

            .get_publisher_count()

        )

        if (

            subscriber_count == 0

            or acknowledgment_publishers == 0

        ):

            elapsed_sec = (

                now_ns - self.started_ns

            ) / 1e9

            if (

                self.first_publish_ns is not None

                or elapsed_sec > self.startup_timeout_sec

            ):

                self.finish(

                    success=False,

                    reason="Required ROS 2 endpoints unavailable.",

                )

            return

        # --------------------------------------
        # PUBLISH NEXT IMAGE
        # --------------------------------------

        try:

            self.publish_next_frame()

        except Exception as exc:

            self.finish(

                success=False,

                reason=str(exc),

            )


    # ==========================================
    # SAVE PUBLISHER RESULTS
    # ==========================================

    def save_results(self, reason):

        csv_path = (

            self.output

            / "publisher_frames.csv"

        )

        json_path = (

            self.output

            / "publisher_summary.json"

        )

        records = list(read_rows(csv_path))

        valid_records = [

            record

            for record in records

            if record.get("sequential_cycle_ms") is not None

        ]

        cycle_values = [

            record["sequential_cycle_ms"]

            for record in valid_records

        ]

        acknowledgment_values = [

            record["acknowledgment_latency_ms"]

            for record in valid_records

        ]

        preparation_values = [

            record["preparation_ms"]

            for record in valid_records

        ]

        worst_frames = sorted(

            valid_records,

            key=lambda row: row[
                "sequential_cycle_ms"
            ],

            reverse=True,

        )

        import math

        tail_count = max(

            1,

            math.ceil(len(worst_frames) * 0.01),

        )

        elapsed_sec = None

        throughput_fps = None

        if (

            self.first_publish_ns is not None

            and valid_records

        ):

            elapsed_sec = (

                valid_records[-1]["t5_ns"]

                - self.first_publish_ns

            ) / 1e9

            if elapsed_sec > 0:

                throughput_fps = (

                    self.completed_frames

                    / elapsed_sec

                )

        summary = {

            "run_id": self.run_id,

            "model": self.model_name,

            "mode": "ros2_sequential",

            "manifest_sha256":
                self.manifest_sha256,

            "requested_frames":
                len(self.frames),

            "completed_frames":
                self.completed_frames,

            "failed_frames":
                self.failed_frames,

            "run_complete": (

                self.completed_frames == len(self.frames)

                and self.exit_code == 0

            ),

            "termination_reason": reason,

            "elapsed_sec": elapsed_sec,

            "throughput_fps": throughput_fps,

            "preparation_latency":

                summarize_latency(
                    preparation_values
                ),

            "sequential_cycle_latency":

                summarize_latency(
                    cycle_values
                ),

            "acknowledgment_latency":

                summarize_latency(
                    acknowledgment_values
                ),

            "worst_1_percent_frames":

                worst_frames[:tail_count],

            "maximum_latency_frame":

                worst_frames[0]
                if worst_frames else None,

        }

        with json_path.open("w") as file:

            json.dump(

                summary,

                file,

                indent=4,

                allow_nan=False,

            )

        self.get_logger().info(

            f"Publisher results saved to {self.output}"

        )


    # ==========================================
    # FINISH EXPERIMENT
    # ==========================================

    def finish(

        self,

        success,

        reason,

    ):

        if self.finished:

            return

        self.finished = True

        self.exit_code = 0 if success else 1

        self.timer.cancel()

        self.publish_status(

            "completed" if success else "failed",

            reason,

        )

        self.save_results(reason)

        self.get_logger().info(

            f"Completed frames: "
            f"{self.completed_frames}/{len(self.frames)}"

        )

        self.get_logger().info(

            f"Failed frames: {self.failed_frames}"

        )

        self.get_logger().info(

            reason

        )


def main(args=None):

    rclpy.init(args=args)

    node = None

    exit_code = 0

    try:

        node = DatasetPublisher()

        while rclpy.ok() and not node.finished:

            rclpy.spin_once(

                node,

                timeout_sec=0.1,

            )

        exit_code = node.exit_code

    except KeyboardInterrupt:

        if node is not None:

            node.finish(

                success=False,

                reason="Interrupted by user.",

            )

        exit_code = 1

    finally:

        if node is not None:

            node.destroy_node()

        if rclpy.ok():

            rclpy.shutdown()

    raise SystemExit(exit_code)


if __name__ == "__main__":

    main()
