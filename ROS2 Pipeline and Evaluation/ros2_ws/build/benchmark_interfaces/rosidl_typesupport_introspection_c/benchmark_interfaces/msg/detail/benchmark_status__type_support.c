// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from benchmark_interfaces:msg/BenchmarkStatus.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "benchmark_interfaces/msg/detail/benchmark_status__rosidl_typesupport_introspection_c.h"
#include "benchmark_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "benchmark_interfaces/msg/detail/benchmark_status__functions.h"
#include "benchmark_interfaces/msg/detail/benchmark_status__struct.h"


// Include directives for member types
// Member `run_id`
// Member `model_name`
// Member `component`
// Member `state`
// Member `message`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void benchmark_interfaces__msg__BenchmarkStatus__rosidl_typesupport_introspection_c__BenchmarkStatus_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  benchmark_interfaces__msg__BenchmarkStatus__init(message_memory);
}

void benchmark_interfaces__msg__BenchmarkStatus__rosidl_typesupport_introspection_c__BenchmarkStatus_fini_function(void * message_memory)
{
  benchmark_interfaces__msg__BenchmarkStatus__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember benchmark_interfaces__msg__BenchmarkStatus__rosidl_typesupport_introspection_c__BenchmarkStatus_message_member_array[8] = {
  {
    "run_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__BenchmarkStatus, run_id),  // bytes offset in struct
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
    offsetof(benchmark_interfaces__msg__BenchmarkStatus, model_name),  // bytes offset in struct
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
    "component",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__BenchmarkStatus, component),  // bytes offset in struct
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
    "state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__BenchmarkStatus, state),  // bytes offset in struct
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
    "message",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__BenchmarkStatus, message),  // bytes offset in struct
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
    "total_frames",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__BenchmarkStatus, total_frames),  // bytes offset in struct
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
    "completed_frames",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__BenchmarkStatus, completed_frames),  // bytes offset in struct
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
    "failed_frames",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(benchmark_interfaces__msg__BenchmarkStatus, failed_frames),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL,  // resize(index) function pointer
    false  // is_rosidl_buffer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers benchmark_interfaces__msg__BenchmarkStatus__rosidl_typesupport_introspection_c__BenchmarkStatus_message_members = {
  "benchmark_interfaces__msg",  // message namespace
  "BenchmarkStatus",  // message name
  8,  // number of fields
  sizeof(benchmark_interfaces__msg__BenchmarkStatus),
  false,  // has_any_key_member_
  benchmark_interfaces__msg__BenchmarkStatus__rosidl_typesupport_introspection_c__BenchmarkStatus_message_member_array,  // message members
  benchmark_interfaces__msg__BenchmarkStatus__rosidl_typesupport_introspection_c__BenchmarkStatus_init_function,  // function to initialize message memory (memory has to be allocated)
  benchmark_interfaces__msg__BenchmarkStatus__rosidl_typesupport_introspection_c__BenchmarkStatus_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t benchmark_interfaces__msg__BenchmarkStatus__rosidl_typesupport_introspection_c__BenchmarkStatus_message_type_support_handle = {
  0,
  &benchmark_interfaces__msg__BenchmarkStatus__rosidl_typesupport_introspection_c__BenchmarkStatus_message_members,
  get_message_typesupport_handle_function,
  &benchmark_interfaces__msg__BenchmarkStatus__get_type_hash,
  &benchmark_interfaces__msg__BenchmarkStatus__get_type_description,
  &benchmark_interfaces__msg__BenchmarkStatus__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_benchmark_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, benchmark_interfaces, msg, BenchmarkStatus)() {
  if (!benchmark_interfaces__msg__BenchmarkStatus__rosidl_typesupport_introspection_c__BenchmarkStatus_message_type_support_handle.typesupport_identifier) {
    benchmark_interfaces__msg__BenchmarkStatus__rosidl_typesupport_introspection_c__BenchmarkStatus_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &benchmark_interfaces__msg__BenchmarkStatus__rosidl_typesupport_introspection_c__BenchmarkStatus_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
