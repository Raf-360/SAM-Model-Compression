import time

import numpy as np

import rclpy

from rclpy.node import Node

from rclpy.qos import (
    QoSProfile,
    ReliabilityPolicy,
    DurabilityPolicy,
    HistoryPolicy,
)

from cv_bridge import CvBridge

from benchmark_interfaces.msg import (
    BenchmarkInput,
    FrameDone,
)


class TransportTester(Node):

    def __init__(self):

        super().__init__("transport_tester")

        self.bridge = CvBridge()

        self.received_frames = 0

        self.received_ids = set()

        qos = QoSProfile(

            reliability=ReliabilityPolicy.RELIABLE,

            durability=DurabilityPolicy.VOLATILE,

            history=HistoryPolicy.KEEP_LAST,

            depth=1,

        )

        self.done_publisher = self.create_publisher(

            FrameDone,

            "/benchmark/frame_done",

            qos,

        )

        self.subscription = self.create_subscription(

            BenchmarkInput,

            "/benchmark/input",

            self.input_callback,

            qos,

        )

        self.get_logger().info(

            "Transport test subscriber ready."

        )


    def input_callback(self, message):

        t1_ns = time.monotonic_ns()

        input_latency_ms = (

            t1_ns - message.t0_ns

        ) / 1e6

        frame_key = (

            message.run_id,

            message.model_name,

            message.sequence_id,

            message.image_id,

        )

        errors = []

        if frame_key in self.received_ids:

            self.get_logger().error(

                f"Duplicate frame received: {frame_key}"

            )

            return

        self.received_ids.add(frame_key)

        self.received_frames += 1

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

                raise ValueError(
                    "Invalid RGB image shape."
                )

            if image.dtype != np.uint8:

                raise ValueError(
                    "Invalid image data type."
                )

        except Exception as exc:

            errors.append(str(exc))

        box_count = 0

        point_count = 0

        for prompt in message.prompts:

            if prompt.prompt_type == "box":

                box_count += 1

                if len(prompt.box_xyxy) != 4:

                    errors.append(
                        "Invalid bounding box."
                    )

            elif prompt.prompt_type == "point":

                point_count += 1

                if len(prompt.point_coords) != (

                    2 * len(prompt.point_labels)

                ):

                    errors.append(
                        "Invalid point coordinates."
                    )

            else:

                errors.append(
                    "Unsupported prompt type."
                )

        prompt_count = len(
            message.prompts
        )

        self.get_logger().info(

            f"\nReceived frame: {self.received_frames}"

            f"\nRun ID: {message.run_id}"

            f"\nModel: {message.model_name}"

            f"\nSequence ID: {message.sequence_id}"

            f"\nImage ID: {message.image_id}"

            f"\nResolution: "

            f"{message.image.width} x "

            f"{message.image.height}"

            f"\nEncoding: {message.image.encoding}"

            f"\nBox prompts: {box_count}"

            f"\nPoint prompts: {point_count}"

            f"\nTotal prompts: {prompt_count}"

            f"\nInput latency: {input_latency_ms:.3f} ms"

        )

        # Deliberate artificial delay to verify
        # sequential acknowledgment behavior.

        time.sleep(1.0)

        acknowledgment = FrameDone()

        acknowledgment.run_id = message.run_id

        acknowledgment.model_name = message.model_name

        acknowledgment.sequence_id = (
            message.sequence_id
        )

        acknowledgment.image_id = message.image_id

        acknowledgment.expected_prompts = (
            prompt_count
        )

        if errors:

            acknowledgment.status = "failed"

            acknowledgment.successful_prompts = 0

            acknowledgment.failed_prompts = (
                prompt_count
            )

            acknowledgment.error_message = (

                "; ".join(errors)

            )

        else:

            acknowledgment.status = "success"

            acknowledgment.successful_prompts = (
                prompt_count
            )

            acknowledgment.failed_prompts = 0

            acknowledgment.error_message = ""

        acknowledgment.t4_ns = (
            time.monotonic_ns()
        )

        self.done_publisher.publish(

            acknowledgment

        )

        self.get_logger().info(

            f"Synthetic acknowledgment sent for "

            f"image {message.image_id}"

        )


def main():

    rclpy.init()

    node = TransportTester()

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
