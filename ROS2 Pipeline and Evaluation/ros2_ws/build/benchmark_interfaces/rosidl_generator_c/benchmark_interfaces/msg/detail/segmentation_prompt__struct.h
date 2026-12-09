// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from benchmark_interfaces:msg/SegmentationPrompt.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/segmentation_prompt.h"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_PROMPT__STRUCT_H_
#define BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_PROMPT__STRUCT_H_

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
#include "rosidl_runtime_c/string.h"
// Member 'point_coords'
// Member 'point_labels'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/SegmentationPrompt in the package benchmark_interfaces.
/**
  * Object identification
 */
typedef struct benchmark_interfaces__msg__SegmentationPrompt
{
  uint64_t annotation_id;
  uint32_t category_id;
  /// Prompt type: box or point
  rosidl_runtime_c__String prompt_type;
  /// Bounding box in XYXY format
  float box_xyxy[4];
  /// Flattened point coordinates
  rosidl_runtime_c__float__Sequence point_coords;
  rosidl_runtime_c__int32__Sequence point_labels;
} benchmark_interfaces__msg__SegmentationPrompt;

// Struct for a sequence of benchmark_interfaces__msg__SegmentationPrompt.
typedef struct benchmark_interfaces__msg__SegmentationPrompt__Sequence
{
  benchmark_interfaces__msg__SegmentationPrompt * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} benchmark_interfaces__msg__SegmentationPrompt__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_PROMPT__STRUCT_H_
