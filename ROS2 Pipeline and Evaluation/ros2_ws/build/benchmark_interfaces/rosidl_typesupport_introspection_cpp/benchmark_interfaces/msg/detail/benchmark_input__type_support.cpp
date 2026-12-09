// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from benchmark_interfaces:msg/BenchmarkInput.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "benchmark_interfaces/msg/detail/benchmark_input__functions.h"
#include "benchmark_interfaces/msg/detail/benchmark_input__struct.hpp"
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

void BenchmarkInput_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) benchmark_interfaces::msg::BenchmarkInput(_init);
}

void BenchmarkInput_fini_function(void * message_memory)
{
  auto typed_message = static_cast<benchmark_interfaces::msg::BenchmarkInput *>(message_memory);
  typed_message->~BenchmarkInput();
}

size_t size_function__BenchmarkInput__prompts(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<benchmark_interfaces::msg::SegmentationPrompt> *>(untyped_member);
  return member->size();
}

const void * get_const_function__BenchmarkInput__prompts(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<benchmark_interfaces::msg::SegmentationPrompt> *>(untyped_member);
  return &member[index];
}

void * get_function__BenchmarkInput__prompts(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<benchmark_interfaces::msg::SegmentationPrompt> *>(untyped_member);
  return &member[index];
}

void fetch_function__BenchmarkInput__prompts(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const benchmark_interfaces::msg::SegmentationPrompt *>(
    get_const_function__BenchmarkInput__prompts(untyped_member, index));
  auto & value = *reinterpret_cast<benchmark_interfaces::msg::SegmentationPrompt *>(untyped_value);
  value = item;
}

void assign_function__BenchmarkInput__prompts(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<benchmark_interfaces::msg::SegmentationPrompt *>(
    get_function__BenchmarkInput__prompts(untyped_member, index));
  const auto & value = *reinterpret_cast<const benchmark_interfaces::msg::SegmentationPrompt *>(untyped_value);
  item = value;
}

void resize_function__BenchmarkInput__prompts(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<benchmark_interfaces::msg::SegmentationPrompt> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember BenchmarkInput_message_member_array[7] = {
  {
    "run_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::BenchmarkInput, run_id),  // bytes offset in struct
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
    offsetof(benchmark_interfaces::msg::BenchmarkInput, model_name),  // bytes offset in struct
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
    offsetof(benchmark_interfaces::msg::BenchmarkInput, sequence_id),  // bytes offset in struct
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
    offsetof(benchmark_interfaces::msg::BenchmarkInput, image_id),  // bytes offset in struct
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
    offsetof(benchmark_interfaces::msg::BenchmarkInput, t0_ns),  // bytes offset in struct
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
    "image",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<sensor_msgs::msg::Image>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::BenchmarkInput, image),  // bytes offset in struct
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
    "prompts",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<benchmark_interfaces::msg::SegmentationPrompt>(),  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces::msg::BenchmarkInput, prompts),  // bytes offset in struct
    nullptr,  // default value
    size_function__BenchmarkInput__prompts,  // size() function pointer
    get_const_function__BenchmarkInput__prompts,  // get_const(index) function pointer
    get_function__BenchmarkInput__prompts,  // get(index) function pointer
    fetch_function__BenchmarkInput__prompts,  // fetch(index, &value) function pointer
    assign_function__BenchmarkInput__prompts,  // assign(index, value) function pointer
    resize_function__BenchmarkInput__prompts,  // resize(index) function pointer
    false  // is_rosidl_buffer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers BenchmarkInput_message_members = {
  "benchmark_interfaces::msg",  // message namespace
  "BenchmarkInput",  // message name
  7,  // number of fields
  sizeof(benchmark_interfaces::msg::BenchmarkInput),
  false,  // has_any_key_member_
  BenchmarkInput_message_member_array,  // message members
  BenchmarkInput_init_function,  // function to initialize message memory (memory has to be allocated)
  BenchmarkInput_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t BenchmarkInput_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &BenchmarkInput_message_members,
  get_message_typesupport_handle_function,
  &benchmark_interfaces__msg__BenchmarkInput__get_type_hash,
  &benchmark_interfaces__msg__BenchmarkInput__get_type_description,
  &benchmark_interfaces__msg__BenchmarkInput__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace benchmark_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<benchmark_interfaces::msg::BenchmarkInput>()
{
  return &::benchmark_interfaces::msg::rosidl_typesupport_introspection_cpp::BenchmarkInput_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, benchmark_interfaces, msg, BenchmarkInput)() {
  return &::benchmark_interfaces::msg::rosidl_typesupport_introspection_cpp::BenchmarkInput_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
