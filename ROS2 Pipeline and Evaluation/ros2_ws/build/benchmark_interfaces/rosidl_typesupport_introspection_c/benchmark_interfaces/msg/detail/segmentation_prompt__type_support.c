// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from benchmark_interfaces:msg/SegmentationPrompt.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "benchmark_interfaces/msg/detail/segmentation_prompt__rosidl_typesupport_introspection_c.h"
#include "benchmark_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "benchmark_interfaces/msg/detail/segmentation_prompt__functions.h"
#include "benchmark_interfaces/msg/detail/segmentation_prompt__struct.h"


// Include directives for member types
// Member `prompt_type`
#include "rosidl_runtime_c/string_functions.h"
// Member `point_coords`
// Member `point_labels`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__SegmentationPrompt_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  benchmark_interfaces__msg__SegmentationPrompt__init(message_memory);
}

void benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__SegmentationPrompt_fini_function(void * message_memory)
{
  benchmark_interfaces__msg__SegmentationPrompt__fini(message_memory);
}

size_t benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__size_function__SegmentationPrompt__box_xyxy(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_const_function__SegmentationPrompt__box_xyxy(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_function__SegmentationPrompt__box_xyxy(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__fetch_function__SegmentationPrompt__box_xyxy(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_const_function__SegmentationPrompt__box_xyxy(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__assign_function__SegmentationPrompt__box_xyxy(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_function__SegmentationPrompt__box_xyxy(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__size_function__SegmentationPrompt__point_coords(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_const_function__SegmentationPrompt__point_coords(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_function__SegmentationPrompt__point_coords(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__fetch_function__SegmentationPrompt__point_coords(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_const_function__SegmentationPrompt__point_coords(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__assign_function__SegmentationPrompt__point_coords(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_function__SegmentationPrompt__point_coords(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__resize_function__SegmentationPrompt__point_coords(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

size_t benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__size_function__SegmentationPrompt__point_labels(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_const_function__SegmentationPrompt__point_labels(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_function__SegmentationPrompt__point_labels(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__fetch_function__SegmentationPrompt__point_labels(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_const_function__SegmentationPrompt__point_labels(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__assign_function__SegmentationPrompt__point_labels(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_function__SegmentationPrompt__point_labels(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__resize_function__SegmentationPrompt__point_labels(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__SegmentationPrompt_message_member_array[6] = {
  {
    "annotation_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__SegmentationPrompt, annotation_id),  // bytes offset in struct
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
    "category_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__SegmentationPrompt, category_id),  // bytes offset in struct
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
    "prompt_type",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__SegmentationPrompt, prompt_type),  // bytes offset in struct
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
    "box_xyxy",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__SegmentationPrompt, box_xyxy),  // bytes offset in struct
    NULL,  // default value
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__size_function__SegmentationPrompt__box_xyxy,  // size() function pointer
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_const_function__SegmentationPrompt__box_xyxy,  // get_const(index) function pointer
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_function__SegmentationPrompt__box_xyxy,  // get(index) function pointer
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__fetch_function__SegmentationPrompt__box_xyxy,  // fetch(index, &value) function pointer
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__assign_function__SegmentationPrompt__box_xyxy,  // assign(index, value) function pointer
    NULL,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "point_coords",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__SegmentationPrompt, point_coords),  // bytes offset in struct
    NULL,  // default value
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__size_function__SegmentationPrompt__point_coords,  // size() function pointer
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_const_function__SegmentationPrompt__point_coords,  // get_const(index) function pointer
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_function__SegmentationPrompt__point_coords,  // get(index) function pointer
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__fetch_function__SegmentationPrompt__point_coords,  // fetch(index, &value) function pointer
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__assign_function__SegmentationPrompt__point_coords,  // assign(index, value) function pointer
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__resize_function__SegmentationPrompt__point_coords,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "point_labels",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__SegmentationPrompt, point_labels),  // bytes offset in struct
    NULL,  // default value
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__size_function__SegmentationPrompt__point_labels,  // size() function pointer
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_const_function__SegmentationPrompt__point_labels,  // get_const(index) function pointer
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__get_function__SegmentationPrompt__point_labels,  // get(index) function pointer
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__fetch_function__SegmentationPrompt__point_labels,  // fetch(index, &value) function pointer
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__assign_function__SegmentationPrompt__point_labels,  // assign(index, value) function pointer
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__resize_function__SegmentationPrompt__point_labels,  // resize(index) function pointer
    false  // is_rosidl_buffer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__SegmentationPrompt_message_members = {
  "benchmark_interfaces__msg",  // message namespace
  "SegmentationPrompt",  // message name
  6,  // number of fields
  sizeof(benchmark_interfaces__msg__SegmentationPrompt),
  false,  // has_any_key_member_
  benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__SegmentationPrompt_message_member_array,  // message members
  benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__SegmentationPrompt_init_function,  // function to initialize message memory (memory has to be allocated)
  benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__SegmentationPrompt_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__SegmentationPrompt_message_type_support_handle = {
  0,
  &benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__SegmentationPrompt_message_members,
  get_message_typesupport_handle_function,
  &benchmark_interfaces__msg__SegmentationPrompt__get_type_hash,
  &benchmark_interfaces__msg__SegmentationPrompt__get_type_description,
  &benchmark_interfaces__msg__SegmentationPrompt__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_benchmark_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, benchmark_interfaces, msg, SegmentationPrompt)() {
  if (!benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__SegmentationPrompt_message_type_support_handle.typesupport_identifier) {
    benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__SegmentationPrompt_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &benchmark_interfaces__msg__SegmentationPrompt__rosidl_typesupport_introspection_c__SegmentationPrompt_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
