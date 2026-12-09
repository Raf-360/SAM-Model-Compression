import time

import cv2
import numpy as np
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
)


class SAMInferenceNode(Node):

    def __init__(self):

        super().__init__("sam_inference")

        self.declare_parameter("run_id", "dummy_test_001")
        self.declare_parameter("model_name", "dummy")

        self.run_id = self.get_parameter("run_id").value
        self.model_name = self.get_parameter("model_name").value

        self.bridge = CvBridge()
        self.processed_frames = set()

        self.qos = QoSProfile(
            reliability=ReliabilityPolicy.RELIABLE,
            durability=DurabilityPolicy.VOLATILE,
            history=HistoryPolicy.KEEP_LAST,
            depth=1,
        )

        self.result_publisher = self.create_publisher(
            SegmentationResult,
            "/sam/predictions",
            self.qos,
        )

        self.subscription = None

        # Wait for the evaluator before accepting images.
        self.ready_timer = self.create_timer(
            0.1,
            self.check_ready,
        )

        self.get_logger().info(
            "Dummy inference node initialized."
        )

        self.get_logger().info(
            "Waiting for evaluation node..."
        )

    def check_ready(self):

        if self.result_publisher.get_subscription_count() == 0:
            return

        self.subscription = self.create_subscription(
            BenchmarkInput,
            "/benchmark/input",
            self.input_callback,
            self.qos,
        )

        self.ready_timer.cancel()

        self.get_logger().info(
            "Inference node READY."
        )

    def generate_dummy_mask(self, image, prompt):

        height, width = image.shape[:2]

        mask = np.zeros(
            (height, width),
            dtype=np.uint8,
        )

        if prompt.prompt_type == "box":

            coordinates = np.asarray(
                prompt.box_xyxy,
                dtype=np.float64,
            )

            if not np.isfinite(coordinates).all():
                raise ValueError("Invalid box coordinates.")

            x1, y1, x2, y2 = coordinates

            if x2 <= x1 or y2 <= y1:
                raise ValueError("Invalid bounding box.")

            x1 = max(0, int(np.floor(x1)))
            y1 = max(0, int(np.floor(y1)))
            x2 = min(width, int(np.ceil(x2)))
            y2 = min(height, int(np.ceil(y2)))

            if x2 <= x1 or y2 <= y1:
                raise ValueError("Box outside image.")

            mask[y1:y2, x1:x2] = 255

        elif prompt.prompt_type == "point":

            points = np.asarray(
                prompt.point_coords,
                dtype=np.float64,
            ).reshape(-1, 2)

            labels = list(prompt.point_labels)

            if len(points) != len(labels):
                raise ValueError("Point/label count mismatch.")

            if not len(points):
                raise ValueError("No point coordinates.")

            if not np.isfinite(points).all():
                raise ValueError("Invalid point coordinates.")

            radius = 20

            # Draw positive points first.
            for (x, y), label in zip(points, labels):

                if label not in (0, 1):
                    raise ValueError("Unsupported point label.")

                if not (0 <= x < width and 0 <= y < height):
                    raise ValueError("Point outside image.")

                if label == 1:

                    cv2.circle(
                        mask,
                        (int(x), int(y)),
                        radius,
                        255,
                        thickness=-1,
                    )

            # Remove negative-point regions.
            for (x, y), label in zip(points, labels):

                if label == 0:

                    cv2.circle(
                        mask,
                        (int(x), int(y)),
                        radius,
                        0,
                        thickness=-1,
                    )

        else:

            raise ValueError(
                f"Unsupported prompt: {prompt.prompt_type}"
            )

        return mask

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
                f"Duplicate frame ignored: {key}"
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

        result.encoder_success = True
        result.encoder_ms = 0.0

        image = None

        try:

            image = self.bridge.imgmsg_to_cv2(
                message.image,
                desired_encoding="rgb8",
            )

            if image.shape != (
                message.image.height,
                message.image.width,
                3,
            ):
                raise ValueError("Invalid RGB image shape.")

            if image.dtype != np.uint8:
                raise ValueError("Invalid image data type.")

        except Exception as exc:

            result.encoder_success = False
            result.error_message = str(exc)

        # There is no AI encoder in dummy mode.

        for prompt in message.prompts:

            prediction = MaskPrediction()

            prediction.annotation_id = prompt.annotation_id
            prediction.category_id = prompt.category_id
            prediction.prompt_type = prompt.prompt_type

            prediction.selected_candidate = -1

            try:

                if not result.encoder_success:

                    raise RuntimeError(
                        result.error_message
                    )

                decoder_start_ns = time.monotonic_ns()

                mask = self.generate_dummy_mask(
                    image,
                    prompt,
                )

                prediction.decoder_ms = (
                    time.monotonic_ns() - decoder_start_ns
                ) / 1e6

                prediction.mask = self.bridge.cv2_to_imgmsg(
                    mask,
                    encoding="mono8",
                )

                prediction.mask.header = message.image.header

                prediction.success = True

                # Placeholder confidence, not a SAM score.
                prediction.confidence = 1.0

                prediction.selected_candidate = 0

            except Exception as exc:

                prediction.success = False
                prediction.error_message = str(exc)

            result.predictions.append(prediction)

        successful = sum(
            prediction.success
            for prediction in result.predictions
        )

        failed = len(result.predictions) - successful

        # T2 is immediately before result publication.
        result.t2_ns = time.monotonic_ns()

        self.result_publisher.publish(result)

        inference_ms = (
            result.t2_ns - result.t1_ns
        ) / 1e6

        self.get_logger().info(
            f"Image {message.image_id} | "
            f"Predictions: {successful} | "
            f"Failed: {failed} | "
            f"Dummy processing: {inference_ms:.3f} ms"
        )


def main(args=None):

    rclpy.init(args=args)

    node = SAMInferenceNode()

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
