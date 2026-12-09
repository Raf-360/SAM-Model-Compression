// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from benchmark_interfaces:msg/SegmentationPrompt.idl
// generated code does not contain a copyright notice
#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_PROMPT__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_PROMPT__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "benchmark_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "benchmark_interfaces/msg/detail/segmentation_prompt__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_serialize_benchmark_interfaces__msg__SegmentationPrompt(
  const benchmark_interfaces__msg__SegmentationPrompt * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_deserialize_benchmark_interfaces__msg__SegmentationPrompt(
  eprosima::fastcdr::Cdr &,
  benchmark_interfaces__msg__SegmentationPrompt * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
size_t get_serialized_size_benchmark_interfaces__msg__SegmentationPrompt(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
size_t max_serialized_size_benchmark_interfaces__msg__SegmentationPrompt(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_serialize_key_benchmark_interfaces__msg__SegmentationPrompt(
  const benchmark_interfaces__msg__SegmentationPrompt * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
size_t get_serialized_size_key_benchmark_interfaces__msg__SegmentationPrompt(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
size_t max_serialized_size_key_benchmark_interfaces__msg__SegmentationPrompt(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool has_buffer_fields_benchmark_interfaces__msg__SegmentationPrompt();

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, benchmark_interfaces, msg, SegmentationPrompt)();

#ifdef __cplusplus
}
#endif

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_PROMPT__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
