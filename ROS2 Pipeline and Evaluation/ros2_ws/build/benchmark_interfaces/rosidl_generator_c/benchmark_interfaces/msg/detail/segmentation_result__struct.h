// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from benchmark_interfaces:msg/SegmentationResult.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/segmentation_result.h"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_RESULT__STRUCT_H_
#define BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_RESULT__STRUCT_H_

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
// Member 'error_message'
#include "rosidl_runtime_c/string.h"
// Member 'predictions'
#include "benchmark_interfaces/msg/detail/mask_prediction__struct.h"

/// Struct defined in msg/SegmentationResult in the package benchmark_interfaces.
/**
  * Experiment identification
 */
typedef struct benchmark_interfaces__msg__SegmentationResult
{
  rosidl_runtime_c__String run_id;
  rosidl_runtime_c__String model_name;
  /// Frame identification
  uint64_t sequence_id;
  uint64_t image_id;
  /// Monotonic timestamps
  uint64_t t0_ns;
  uint64_t t1_ns;
  uint64_t t2_ns;
  /// Shared image encoder latency
  double encoder_ms;
  /// Encoder status
  bool encoder_success;
  rosidl_runtime_c__String error_message;
  /// All predictions associated with the image
  benchmark_interfaces__msg__MaskPrediction__Sequence predictions;
} benchmark_interfaces__msg__SegmentationResult;

// Struct for a sequence of benchmark_interfaces__msg__SegmentationResult.
typedef struct benchmark_interfaces__msg__SegmentationResult__Sequence
{
  benchmark_interfaces__msg__SegmentationResult * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} benchmark_interfaces__msg__SegmentationResult__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_RESULT__STRUCT_H_
