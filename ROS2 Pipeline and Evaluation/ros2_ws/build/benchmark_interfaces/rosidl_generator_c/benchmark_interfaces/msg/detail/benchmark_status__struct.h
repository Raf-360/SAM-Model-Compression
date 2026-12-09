// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from benchmark_interfaces:msg/BenchmarkStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/benchmark_status.h"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_STATUS__STRUCT_H_
#define BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_STATUS__STRUCT_H_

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
// Member 'component'
// Member 'state'
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/BenchmarkStatus in the package benchmark_interfaces.
/**
  * Experiment identification
 */
typedef struct benchmark_interfaces__msg__BenchmarkStatus
{
  rosidl_runtime_c__String run_id;
  rosidl_runtime_c__String model_name;
  /// Node or component reporting status
  rosidl_runtime_c__String component;
  /// Experiment state
  rosidl_runtime_c__String state;
  rosidl_runtime_c__String message;
  /// Experiment progress
  uint32_t total_frames;
  uint32_t completed_frames;
  uint32_t failed_frames;
} benchmark_interfaces__msg__BenchmarkStatus;

// Struct for a sequence of benchmark_interfaces__msg__BenchmarkStatus.
typedef struct benchmark_interfaces__msg__BenchmarkStatus__Sequence
{
  benchmark_interfaces__msg__BenchmarkStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} benchmark_interfaces__msg__BenchmarkStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_STATUS__STRUCT_H_
