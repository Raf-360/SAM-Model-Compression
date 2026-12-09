// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from benchmark_interfaces:msg/SegmentationResult.idl
// generated code does not contain a copyright notice

#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_RESULT__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_RESULT__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include <cstddef>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "benchmark_interfaces/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "benchmark_interfaces/msg/detail/segmentation_result__struct.hpp"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

#include "fastcdr/Cdr.h"

namespace benchmark_interfaces
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
cdr_serialize(
  const benchmark_interfaces::msg::SegmentationResult & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  benchmark_interfaces::msg::SegmentationResult & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
get_serialized_size(
  const benchmark_interfaces::msg::SegmentationResult & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
max_serialized_size_SegmentationResult(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
cdr_serialize_key(
  const benchmark_interfaces::msg::SegmentationResult & ros_message,
  eprosima::fastcdr::Cdr &);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
get_serialized_size_key(
  const benchmark_interfaces::msg::SegmentationResult & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
max_serialized_size_key_SegmentationResult(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
has_buffer_fields_SegmentationResult();

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace benchmark_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, benchmark_interfaces, msg, SegmentationResult)();

#ifdef __cplusplus
}
#endif

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_RESULT__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
