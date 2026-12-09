// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from benchmark_interfaces:msg/SegmentationResult.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "benchmark_interfaces/msg/detail/segmentation_result__functions.h"
#include "benchmark_interfaces/msg/detail/segmentation_result__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace benchmark_interfaces
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void SegmentationResult_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) benchmark_interfaces::msg::SegmentationResult(_init);
}

void SegmentationResult_fini_function(void * message_memory)
{
  auto typed_message = static_cast<benchmark_interfaces::msg::SegmentationResult *>(message_memory);
  typed_message->~SegmentationResult();
}

size_t size_function__SegmentationResult__predictions(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<benchmark_interfaces::msg::MaskPrediction> *>(untyped_member);
  return member->size();
}

const void * get_const_function__SegmentationResult__predictions(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<benchmark_interfaces::msg::MaskPrediction> *>(untyped_member);
  return &member[index];
}

void * get_function__SegmentationResult__predictions(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<benchmark_interfaces::msg::MaskPrediction> *>(untyped_member);
  return &member[index];
}

void fetch_function__SegmentationResult__predictions(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const benchmark_interfaces::msg::MaskPrediction *>(
    get_const_function__SegmentationResult__predictions(untyped_member, index));
  auto & value = *reinterpret_cast<benchmark_interfaces::msg::MaskPrediction *>(untyped_value);
  value = item;
}

void assign_function__SegmentationResult__predictions(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<benchmark_interfaces::msg::MaskPrediction *>(
    get_function__SegmentationResult__predictions(untyped_member, index));
  const auto & value = *reinterpret_cast<const benchmark_interfaces::msg::MaskPrediction *>(untyped_value);
  item = value;
}

void resize_function__SegmentationResult__predictions(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<benchmark_interfaces::msg::MaskPrediction> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember SegmentationResult_message_member_array[11] = {
  {
    "run_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationResult, run_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "model_name",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationResult, model_name),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "sequence_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationResult, sequence_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "image_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationResult, image_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "t0_ns",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationResult, t0_ns),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "t1_ns",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationResult, t1_ns),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "t2_ns",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationResult, t2_ns),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "encoder_ms",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationResult, encoder_ms),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "encoder_success",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationResult, encoder_success),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "error_message",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationResult, error_message),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "predictions",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<benchmark_interfaces::msg::MaskPrediction>(),  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationResult, predictions),  // bytes offset in struct
    nullptr,  // default value
    size_function__SegmentationResult__predictions,  // size() function pointer
    get_const_function__SegmentationResult__predictions,  // get_const(index) function pointer
    get_function__SegmentationResult__predictions,  // get(index) function pointer
    fetch_function__SegmentationResult__predictions,  // fetch(index, &value) function pointer
    assign_function__SegmentationResult__predictions,  // assign(index, value) function pointer
    resize_function__SegmentationResult__predictions,  // resize(index) function pointer
    false  // is_rosidl_buffer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers SegmentationResult_message_members = {
  "benchmark_interfaces::msg",  // message namespace
  "SegmentationResult",  // message name
  11,  // number of fields
  sizeof(benchmark_interfaces::msg::SegmentationResult),
  false,  // has_any_key_member_
  SegmentationResult_message_member_array,  // message members
  SegmentationResult_init_function,  // function to initialize message memory (memory has to be allocated)
  SegmentationResult_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t SegmentationResult_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &SegmentationResult_message_members,
  get_message_typesupport_handle_function,
  &benchmark_interfaces__msg__SegmentationResult__get_type_hash,
  &benchmark_interfaces__msg__SegmentationResult__get_type_description,
  &benchmark_interfaces__msg__SegmentationResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace benchmark_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<benchmark_interfaces::msg::SegmentationResult>()
{
  return &::benchmark_interfaces::msg::rosidl_typesupport_introspection_cpp::SegmentationResult_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, benchmark_interfaces, msg, SegmentationResult)() {
  return &::benchmark_interfaces::msg::rosidl_typesupport_introspection_cpp::SegmentationResult_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
