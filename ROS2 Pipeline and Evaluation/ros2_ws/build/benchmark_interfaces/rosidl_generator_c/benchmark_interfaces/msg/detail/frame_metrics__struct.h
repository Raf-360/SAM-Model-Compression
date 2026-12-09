// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from benchmark_interfaces:msg/FrameMetrics.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/frame_metrics.h"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_METRICS__STRUCT_H_
#define BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_METRICS__STRUCT_H_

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
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/FrameMetrics in the package benchmark_interfaces.
/**
  * Experiment identification
 */
typedef struct benchmark_interfaces__msg__FrameMetrics
{
  rosidl_runtime_c__String run_id;
  rosidl_runtime_c__String model_name;
  /// Frame identification
  uint64_t sequence_id;
  uint64_t image_id;
  /// Pipeline timestamps
  uint64_t t0_ns;
  uint64_t t1_ns;
  uint64_t t2_ns;
  uint64_t t3_ns;
  uint64_t t4_ns;
  /// Model latency
  double encoder_ms;
  double decoder_total_ms;
  /// ROS 2 latency
  double input_latency_ms;
  double inference_latency_ms;
  double output_latency_ms;
  double end_to_end_latency_ms;
  double evaluation_latency_ms;
  /// Prediction counts
  uint32_t expected_prompts;
  uint32_t successful_prompts;
  uint32_t failed_prompts;
  /// Frame outcome
  rosidl_runtime_c__String status;
} benchmark_interfaces__msg__FrameMetrics;

// Struct for a sequence of benchmark_interfaces__msg__FrameMetrics.
typedef struct benchmark_interfaces__msg__FrameMetrics__Sequence
{
  benchmark_interfaces__msg__FrameMetrics * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} benchmark_interfaces__msg__FrameMetrics__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_METRICS__STRUCT_H_
