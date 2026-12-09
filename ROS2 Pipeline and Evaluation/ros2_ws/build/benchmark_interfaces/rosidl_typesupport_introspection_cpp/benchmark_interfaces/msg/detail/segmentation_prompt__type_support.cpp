// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from benchmark_interfaces:msg/SegmentationPrompt.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "benchmark_interfaces/msg/detail/segmentation_prompt__functions.h"
#include "benchmark_interfaces/msg/detail/segmentation_prompt__struct.hpp"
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

void SegmentationPrompt_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) benchmark_interfaces::msg::SegmentationPrompt(_init);
}

void SegmentationPrompt_fini_function(void * message_memory)
{
  auto typed_message = static_cast<benchmark_interfaces::msg::SegmentationPrompt *>(message_memory);
  typed_message->~SegmentationPrompt();
}

size_t size_function__SegmentationPrompt__box_xyxy(const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * get_const_function__SegmentationPrompt__box_xyxy(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 4> *>(untyped_member);
  return &member[index];
}

void * get_function__SegmentationPrompt__box_xyxy(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 4> *>(untyped_member);
  return &member[index];
}

void fetch_function__SegmentationPrompt__box_xyxy(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__SegmentationPrompt__box_xyxy(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__SegmentationPrompt__box_xyxy(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__SegmentationPrompt__box_xyxy(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}


size_t size_function__SegmentationPrompt__point_coords(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<float> *>(untyped_member);
  return member->size();
}

const void * get_const_function__SegmentationPrompt__point_coords(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<float> *>(untyped_member);
  return &member[index];
}

void * get_function__SegmentationPrompt__point_coords(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<float> *>(untyped_member);
  return &member[index];
}

void fetch_function__SegmentationPrompt__point_coords(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__SegmentationPrompt__point_coords(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__SegmentationPrompt__point_coords(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__SegmentationPrompt__point_coords(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

void resize_function__SegmentationPrompt__point_coords(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<float> *>(untyped_member);
  member->resize(size);
}

size_t size_function__SegmentationPrompt__point_labels(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__SegmentationPrompt__point_labels(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void * get_function__SegmentationPrompt__point_labels(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__SegmentationPrompt__point_labels(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int32_t *>(
    get_const_function__SegmentationPrompt__point_labels(untyped_member, index));
  auto & value = *reinterpret_cast<int32_t *>(untyped_value);
  value = item;
}

void assign_function__SegmentationPrompt__point_labels(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int32_t *>(
    get_function__SegmentationPrompt__point_labels(untyped_member, index));
  const auto & value = *reinterpret_cast<const int32_t *>(untyped_value);
  item = value;
}

void resize_function__SegmentationPrompt__point_labels(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember SegmentationPrompt_message_member_array[6] = {
  {
    "annotation_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationPrompt, annotation_id),  // bytes offset in struct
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
    "category_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationPrompt, category_id),  // bytes offset in struct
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
    "prompt_type",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationPrompt, prompt_type),  // bytes offset in struct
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
    "box_xyxy",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationPrompt, box_xyxy),  // bytes offset in struct
    nullptr,  // default value
    size_function__SegmentationPrompt__box_xyxy,  // size() function pointer
    get_const_function__SegmentationPrompt__box_xyxy,  // get_const(index) function pointer
    get_function__SegmentationPrompt__box_xyxy,  // get(index) function pointer
    fetch_function__SegmentationPrompt__box_xyxy,  // fetch(index, &value) function pointer
    assign_function__SegmentationPrompt__box_xyxy,  // assign(index, value) function pointer
    nullptr,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "point_coords",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationPrompt, point_coords),  // bytes offset in struct
    nullptr,  // default value
    size_function__SegmentationPrompt__point_coords,  // size() function pointer
    get_const_function__SegmentationPrompt__point_coords,  // get_const(index) function pointer
    get_function__SegmentationPrompt__point_coords,  // get(index) function pointer
    fetch_function__SegmentationPrompt__point_coords,  // fetch(index, &value) function pointer
    assign_function__SegmentationPrompt__point_coords,  // assign(index, value) function pointer
    resize_function__SegmentationPrompt__point_coords,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "point_labels",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::SegmentationPrompt, point_labels),  // bytes offset in struct
    nullptr,  // default value
    size_function__SegmentationPrompt__point_labels,  // size() function pointer
    get_const_function__SegmentationPrompt__point_labels,  // get_const(index) function pointer
    get_function__SegmentationPrompt__point_labels,  // get(index) function pointer
    fetch_function__SegmentationPrompt__point_labels,  // fetch(index, &value) function pointer
    assign_function__SegmentationPrompt__point_labels,  // assign(index, value) function pointer
    resize_function__SegmentationPrompt__point_labels,  // resize(index) function pointer
    false  // is_rosidl_buffer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers SegmentationPrompt_message_members = {
  "benchmark_interfaces::msg",  // message namespace
  "SegmentationPrompt",  // message name
  6,  // number of fields
  sizeof(benchmark_interfaces::msg::SegmentationPrompt),
  false,  // has_any_key_member_
  SegmentationPrompt_message_member_array,  // message members
  SegmentationPrompt_init_function,  // function to initialize message memory (memory has to be allocated)
  SegmentationPrompt_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t SegmentationPrompt_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &SegmentationPrompt_message_members,
  get_message_typesupport_handle_function,
  &benchmark_interfaces__msg__SegmentationPrompt__get_type_hash,
  &benchmark_interfaces__msg__SegmentationPrompt__get_type_description,
  &benchmark_interfaces__msg__SegmentationPrompt__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace benchmark_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<benchmark_interfaces::msg::SegmentationPrompt>()
{
  return &::benchmark_interfaces::msg::rosidl_typesupport_introspection_cpp::SegmentationPrompt_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, benchmark_interfaces, msg, SegmentationPrompt)() {
  return &::benchmark_interfaces::msg::rosidl_typesupport_introspection_cpp::SegmentationPrompt_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
