// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from benchmark_interfaces:msg/SegmentationResult.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "benchmark_interfaces/msg/detail/segmentation_result__rosidl_typesupport_introspection_c.h"
#include "benchmark_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "benchmark_interfaces/msg/detail/segmentation_result__functions.h"
#include "benchmark_interfaces/msg/detail/segmentation_result__struct.h"


// Include directives for member types
// Member `run_id`
// Member `model_name`
// Member `error_message`
#include "rosidl_runtime_c/string_functions.h"
// Member `predictions`
#include "benchmark_interfaces/msg/mask_prediction.h"
// Member `predictions`
#include "benchmark_interfaces/msg/detail/mask_prediction__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__SegmentationResult_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  benchmark_interfaces__msg__SegmentationResult__init(message_memory);
}

void benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__SegmentationResult_fini_function(void * message_memory)
{
  benchmark_interfaces__msg__SegmentationResult__fini(message_memory);
}

size_t benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__size_function__SegmentationResult__predictions(
  const void * untyped_member)
{
  const benchmark_interfaces__msg__MaskPrediction__Sequence * member =
    (const benchmark_interfaces__msg__MaskPrediction__Sequence *)(untyped_member);
  return member->size;
}

const void * benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__get_const_function__SegmentationResult__predictions(
  const void * untyped_member, size_t index)
{
  const benchmark_interfaces__msg__MaskPrediction__Sequence * member =
    (const benchmark_interfaces__msg__MaskPrediction__Sequence *)(untyped_member);
  return &member->data[index];
}

void * benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__get_function__SegmentationResult__predictions(
  void * untyped_member, size_t index)
{
  benchmark_interfaces__msg__MaskPrediction__Sequence * member =
    (benchmark_interfaces__msg__MaskPrediction__Sequence *)(untyped_member);
  return &member->data[index];
}

void benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__fetch_function__SegmentationResult__predictions(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const benchmark_interfaces__msg__MaskPrediction * item =
    ((const benchmark_interfaces__msg__MaskPrediction *)
    benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__get_const_function__SegmentationResult__predictions(untyped_member, index));
  benchmark_interfaces__msg__MaskPrediction * value =
    (benchmark_interfaces__msg__MaskPrediction *)(untyped_value);
  *value = *item;
}

void benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__assign_function__SegmentationResult__predictions(
  void * untyped_member, size_t index, const void * untyped_value)
{
  benchmark_interfaces__msg__MaskPrediction * item =
    ((benchmark_interfaces__msg__MaskPrediction *)
    benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__get_function__SegmentationResult__predictions(untyped_member, index));
  const benchmark_interfaces__msg__MaskPrediction * value =
    (const benchmark_interfaces__msg__MaskPrediction *)(untyped_value);
  *item = *value;
}

bool benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__resize_function__SegmentationResult__predictions(
  void * untyped_member, size_t size)
{
  benchmark_interfaces__msg__MaskPrediction__Sequence * member =
    (benchmark_interfaces__msg__MaskPrediction__Sequence *)(untyped_member);
  benchmark_interfaces__msg__MaskPrediction__Sequence__fini(member);
  return benchmark_interfaces__msg__MaskPrediction__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__SegmentationResult_message_member_array[11] = {
  {
    "run_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__SegmentationResult, run_id),  // bytes offset in struct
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
    offsetof(benchmark_interfaces__msg__SegmentationResult, model_name),  // bytes offset in struct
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
    offsetof(benchmark_interfaces__msg__SegmentationResult, sequence_id),  // bytes offset in struct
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
    offsetof(benchmark_interfaces__msg__SegmentationResult, image_id),  // bytes offset in struct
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
    offsetof(benchmark_interfaces__msg__SegmentationResult, t0_ns),  // bytes offset in struct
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
    "t1_ns",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__SegmentationResult, t1_ns),  // bytes offset in struct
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
    "t2_ns",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__SegmentationResult, t2_ns),  // bytes offset in struct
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
    "encoder_ms",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__SegmentationResult, encoder_ms),  // bytes offset in struct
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
    "encoder_success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__SegmentationResult, encoder_success),  // bytes offset in struct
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
    "error_message",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__SegmentationResult, error_message),  // bytes offset in struct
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
    "predictions",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__SegmentationResult, predictions),  // bytes offset in struct
    NULL,  // default value
    benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__size_function__SegmentationResult__predictions,  // size() function pointer
    benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__get_const_function__SegmentationResult__predictions,  // get_const(index) function pointer
    benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__get_function__SegmentationResult__predictions,  // get(index) function pointer
    benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__fetch_function__SegmentationResult__predictions,  // fetch(index, &value) function pointer
    benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__assign_function__SegmentationResult__predictions,  // assign(index, value) function pointer
    benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__resize_function__SegmentationResult__predictions,  // resize(index) function pointer
    false  // is_rosidl_buffer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__SegmentationResult_message_members = {
  "benchmark_interfaces__msg",  // message namespace
  "SegmentationResult",  // message name
  11,  // number of fields
  sizeof(benchmark_interfaces__msg__SegmentationResult),
  false,  // has_any_key_member_
  benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__SegmentationResult_message_member_array,  // message members
  benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__SegmentationResult_init_function,  // function to initialize message memory (memory has to be allocated)
  benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__SegmentationResult_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__SegmentationResult_message_type_support_handle = {
  0,
  &benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__SegmentationResult_message_members,
  get_message_typesupport_handle_function,
  &benchmark_interfaces__msg__SegmentationResult__get_type_hash,
  &benchmark_interfaces__msg__SegmentationResult__get_type_description,
  &benchmark_interfaces__msg__SegmentationResult__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_benchmark_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, benchmark_interfaces, msg, SegmentationResult)() {
  benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__SegmentationResult_message_member_array[10].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, benchmark_interfaces, msg, MaskPrediction)();
  if (!benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__SegmentationResult_message_type_support_handle.typesupport_identifier) {
    benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__SegmentationResult_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &benchmark_interfaces__msg__SegmentationResult__rosidl_typesupport_introspection_c__SegmentationResult_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
