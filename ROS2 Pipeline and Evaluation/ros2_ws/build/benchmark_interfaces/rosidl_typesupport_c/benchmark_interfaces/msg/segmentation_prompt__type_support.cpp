// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from benchmark_interfaces:msg/SegmentationPrompt.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "benchmark_interfaces/msg/detail/segmentation_prompt__struct.h"
#include "benchmark_interfaces/msg/detail/segmentation_prompt__type_support.h"
#include "benchmark_interfaces/msg/detail/segmentation_prompt__functions.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace benchmark_interfaces
{

namespace msg
{

namespace rosidl_typesupport_c
{

typedef struct _SegmentationPrompt_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SegmentationPrompt_type_support_ids_t;

static const _SegmentationPrompt_type_support_ids_t _SegmentationPrompt_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _SegmentationPrompt_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SegmentationPrompt_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SegmentationPrompt_type_support_symbol_names_t _SegmentationPrompt_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, benchmark_interfaces, msg, SegmentationPrompt)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, benchmark_interfaces, msg, SegmentationPrompt)),
  }
};

typedef struct _SegmentationPrompt_type_support_data_t
{
  void * data[2];
} _SegmentationPrompt_type_support_data_t;

static _SegmentationPrompt_type_support_data_t _SegmentationPrompt_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SegmentationPrompt_message_typesupport_map = {
  2,
  "benchmark_interfaces",
  &_SegmentationPrompt_message_typesupport_ids.typesupport_identifier[0],
  &_SegmentationPrompt_message_typesupport_symbol_names.symbol_name[0],
  &_SegmentationPrompt_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SegmentationPrompt_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SegmentationPrompt_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &benchmark_interfaces__msg__SegmentationPrompt__get_type_hash,
  &benchmark_interfaces__msg__SegmentationPrompt__get_type_description,
  &benchmark_interfaces__msg__SegmentationPrompt__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace msg

}  // namespace benchmark_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, benchmark_interfaces, msg, SegmentationPrompt)() {
  return &::benchmark_interfaces::msg::rosidl_typesupport_c::SegmentationPrompt_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
