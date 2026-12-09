// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from benchmark_interfaces:msg/BenchmarkInput.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "benchmark_interfaces/msg/detail/benchmark_input__rosidl_typesupport_introspection_c.h"
#include "benchmark_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "benchmark_interfaces/msg/detail/benchmark_input__functions.h"
#include "benchmark_interfaces/msg/detail/benchmark_input__struct.h"


// Include directives for member types
// Member `run_id`
// Member `model_name`
#include "rosidl_runtime_c/string_functions.h"
// Member `image`
#include "sensor_msgs/msg/image.h"
// Member `image`
#include "sensor_msgs/msg/detail/image__rosidl_typesupport_introspection_c.h"
// Member `prompts`
#include "benchmark_interfaces/msg/segmentation_prompt.h"
// Member `prompts`
#include "benchmark_interfaces/msg/detail/segmentation_prompt__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__BenchmarkInput_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  benchmark_interfaces__msg__BenchmarkInput__init(message_memory);
}

void benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__BenchmarkInput_fini_function(void * message_memory)
{
  benchmark_interfaces__msg__BenchmarkInput__fini(message_memory);
}

size_t benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__size_function__BenchmarkInput__prompts(
  const void * untyped_member)
{
  const benchmark_interfaces__msg__SegmentationPrompt__Sequence * member =
    (const benchmark_interfaces__msg__SegmentationPrompt__Sequence *)(untyped_member);
  return member->size;
}

const void * benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__get_const_function__BenchmarkInput__prompts(
  const void * untyped_member, size_t index)
{
  const benchmark_interfaces__msg__SegmentationPrompt__Sequence * member =
    (const benchmark_interfaces__msg__SegmentationPrompt__Sequence *)(untyped_member);
  return &member->data[index];
}

void * benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__get_function__BenchmarkInput__prompts(
  void * untyped_member, size_t index)
{
  benchmark_interfaces__msg__SegmentationPrompt__Sequence * member =
    (benchmark_interfaces__msg__SegmentationPrompt__Sequence *)(untyped_member);
  return &member->data[index];
}

void benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__fetch_function__BenchmarkInput__prompts(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const benchmark_interfaces__msg__SegmentationPrompt * item =
    ((const benchmark_interfaces__msg__SegmentationPrompt *)
    benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__get_const_function__BenchmarkInput__prompts(untyped_member, index));
  benchmark_interfaces__msg__SegmentationPrompt * value =
    (benchmark_interfaces__msg__SegmentationPrompt *)(untyped_value);
  *value = *item;
}

void benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__assign_function__BenchmarkInput__prompts(
  void * untyped_member, size_t index, const void * untyped_value)
{
  benchmark_interfaces__msg__SegmentationPrompt * item =
    ((benchmark_interfaces__msg__SegmentationPrompt *)
    benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__get_function__BenchmarkInput__prompts(untyped_member, index));
  const benchmark_interfaces__msg__SegmentationPrompt * value =
    (const benchmark_interfaces__msg__SegmentationPrompt *)(untyped_value);
  *item = *value;
}

bool benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__resize_function__BenchmarkInput__prompts(
  void * untyped_member, size_t size)
{
  benchmark_interfaces__msg__SegmentationPrompt__Sequence * member =
    (benchmark_interfaces__msg__SegmentationPrompt__Sequence *)(untyped_member);
  benchmark_interfaces__msg__SegmentationPrompt__Sequence__fini(member);
  return benchmark_interfaces__msg__SegmentationPrompt__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__BenchmarkInput_message_member_array[7] = {
  {
    "run_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__BenchmarkInput, run_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "model_name",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__BenchmarkInput, model_name),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "sequence_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__BenchmarkInput, sequence_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "image_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__BenchmarkInput, image_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "t0_ns",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__BenchmarkInput, t0_ns),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "image",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__BenchmarkInput, image),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "prompts",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__BenchmarkInput, prompts),  // bytes offset in struct
    NULL,  // default value
    benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__size_function__BenchmarkInput__prompts,  // size() function pointer
    benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__get_const_function__BenchmarkInput__prompts,  // get_const(index) function pointer
    benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__get_function__BenchmarkInput__prompts,  // get(index) function pointer
    benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__fetch_function__BenchmarkInput__prompts,  // fetch(index, &value) function pointer
    benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__assign_function__BenchmarkInput__prompts,  // assign(index, value) function pointer
    benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__resize_function__BenchmarkInput__prompts,  // resize(index) function pointer
    false  // is_rosidl_buffer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__BenchmarkInput_message_members = {
  "benchmark_interfaces__msg",  // message namespace
  "BenchmarkInput",  // message name
  7,  // number of fields
  sizeof(benchmark_interfaces__msg__BenchmarkInput),
  false,  // has_any_key_member_
  benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__BenchmarkInput_message_member_array,  // message members
  benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__BenchmarkInput_init_function,  // function to initialize message memory (memory has to be allocated)
  benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__BenchmarkInput_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__BenchmarkInput_message_type_support_handle = {
  0,
  &benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__BenchmarkInput_message_members,
  get_message_typesupport_handle_function,
  &benchmark_interfaces__msg__BenchmarkInput__get_type_hash,
  &benchmark_interfaces__msg__BenchmarkInput__get_type_description,
  &benchmark_interfaces__msg__BenchmarkInput__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_benchmark_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, benchmark_interfaces, msg, BenchmarkInput)() {
  benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__BenchmarkInput_message_member_array[5].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, sensor_msgs, msg, Image)();
  benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__BenchmarkInput_message_member_array[6].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, benchmark_interfaces, msg, SegmentationPrompt)();
  if (!benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__BenchmarkInput_message_type_support_handle.typesupport_identifier) {
    benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__BenchmarkInput_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &benchmark_interfaces__msg__BenchmarkInput__rosidl_typesupport_introspection_c__BenchmarkInput_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
