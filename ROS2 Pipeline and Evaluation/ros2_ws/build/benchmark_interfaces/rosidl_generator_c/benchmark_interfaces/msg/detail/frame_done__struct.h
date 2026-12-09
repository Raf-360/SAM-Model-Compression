// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from benchmark_interfaces:msg/FrameDone.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/frame_done.h"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_DONE__STRUCT_H_
#define BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_DONE__STRUCT_H_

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
// Member 'status'
// Member 'error_message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/FrameDone in the package benchmark_interfaces.
/**
  * Experiment identification
 */
typedef struct benchmark_interfaces__msg__FrameDone
{
  rosidl_runtime_c__String run_id;
  rosidl_runtime_c__String model_name;
  /// Frame identification
  uint64_t sequence_id;
  uint64_t image_id;
  /// Terminal frame outcome
  rosidl_runtime_c__String status;
  rosidl_runtime_c__String error_message;
  /// Prediction counts
  uint32_t expected_prompts;
  uint32_t successful_prompts;
  uint32_t failed_prompts;
  /// Evaluation completion timestamp
  uint64_t t4_ns;
} benchmark_interfaces__msg__FrameDone;

// Struct for a sequence of benchmark_interfaces__msg__FrameDone.
typedef struct benchmark_interfaces__msg__FrameDone__Sequence
{
  benchmark_interfaces__msg__FrameDone * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} benchmark_interfaces__msg__FrameDone__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_DONE__STRUCT_H_
