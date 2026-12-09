// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from benchmark_interfaces:msg/MaskPrediction.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/mask_prediction.h"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__MASK_PREDICTION__STRUCT_H_
#define BENCHMARK_INTERFACES__MSG__DETAIL__MASK_PREDICTION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'prompt_type'
// Member 'error_message'
#include "rosidl_runtime_c/string.h"
// Member 'mask'
#include "sensor_msgs/msg/detail/image__struct.h"

/// Struct defined in msg/MaskPrediction in the package benchmark_interfaces.
/**
  * Object identification
 */
typedef struct benchmark_interfaces__msg__MaskPrediction
{
  uint64_t annotation_id;
  uint32_t category_id;
  rosidl_runtime_c__String prompt_type;
  /// Prediction status
  bool success;
  rosidl_runtime_c__String error_message;
  /// Prediction selection
  float confidence;
  int32_t selected_candidate;
  /// Prompt processing latency
  double decoder_ms;
  /// Binary segmentation mask
  sensor_msgs__msg__Image mask;
} benchmark_interfaces__msg__MaskPrediction;

// Struct for a sequence of benchmark_interfaces__msg__MaskPrediction.
typedef struct benchmark_interfaces__msg__MaskPrediction__Sequence
{
  benchmark_interfaces__msg__MaskPrediction * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} benchmark_interfaces__msg__MaskPrediction__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__MASK_PREDICTION__STRUCT_H_
