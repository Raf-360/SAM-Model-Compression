cmake_minimum_required(VERSION 3.8)

project(benchmark_interfaces)

find_package(ament_cmake REQUIRED)
find_package(std_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(rosidl_default_generators REQUIRED)

rosidl_generate_interfaces(${PROJECT_NAME}

    "msg/SegmentationPrompt.msg"
    "msg/BenchmarkInput.msg"
    "msg/MaskPrediction.msg"
    "msg/SegmentationResult.msg"
    "msg/FrameDone.msg"
    "msg/FrameMetrics.msg"
    "msg/BenchmarkStatus.msg"

    DEPENDENCIES
        std_msgs
        sensor_msgs
)

ament_export_dependencies(
    rosidl_default_runtime
)

ament_package()
