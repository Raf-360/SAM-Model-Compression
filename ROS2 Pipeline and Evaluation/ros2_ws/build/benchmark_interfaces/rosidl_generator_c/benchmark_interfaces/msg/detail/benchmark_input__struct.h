// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from benchmark_interfaces:msg/BenchmarkInput.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/benchmark_input.h"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_INPUT__STRUCT_H_
#define BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_INPUT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'run_id'
// Member 'model_name'
#include "rosidl_runtime_c/string.h"
// Member 'image'
#include "sensor_msgs/msg/detail/image__struct.h"
// Member 'prompts'
#include "benchmark_interfaces/msg/detail/segmentation_prompt__struct.h"

/// Struct defined in msg/BenchmarkInput in the package benchmark_interfaces.
/**
  * Experiment identification
 */
typedef struct benchmark_interfaces__msg__BenchmarkInput
{
  rosidl_runtime_c__String run_id;
  rosidl_runtime_c__String model_name;
  /// Frame identification
  uint64_t sequence_id;
  uint64_t image_id;
  /// Publisher timestamp
  uint64_t t0_ns;
  /// Original RGB image
  sensor_msgs__msg__Image image;
  /// All prompts associated with this image
  benchmark_interfaces__msg__SegmentationPrompt__Sequence prompts;
} benchmark_interfaces__msg__BenchmarkInput;

// Struct for a sequence of benchmark_interfaces__msg__BenchmarkInput.
typedef struct benchmark_interfaces__msg__BenchmarkInput__Sequence
{
  benchmark_interfaces__msg__BenchmarkInput * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} benchmark_interfaces__msg__BenchmarkInput__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_INPUT__STRUCT_H_
