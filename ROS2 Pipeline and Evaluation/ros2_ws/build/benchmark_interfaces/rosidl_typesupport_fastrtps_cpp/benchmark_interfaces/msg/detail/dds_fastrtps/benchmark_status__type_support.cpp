// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from benchmark_interfaces:msg/BenchmarkStatus.idl
// generated code does not contain a copyright notice
#include "benchmark_interfaces/msg/detail/benchmark_status__rosidl_typesupport_fastrtps_cpp.hpp"
#include "benchmark_interfaces/msg/detail/benchmark_status__functions.h"
#include "benchmark_interfaces/msg/detail/benchmark_status__struct.hpp"

#include <cstddef>
#include <cstdio>
#include <limits>
#include <stdexcept>
#include <string>
#include "rcutils/logging_macros.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/serialization_helpers.hpp"
#include "benchmark_interfaces/msg/detail/benchmark_status__rosidl_typesupport_fastrtps_c.h"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

namespace benchmark_interfaces
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{


bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
cdr_serialize(
  const benchmark_interfaces::msg::BenchmarkStatus & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: run_id
  cdr << ros_message.run_id;

  // Member: model_name
  cdr << ros_message.model_name;

  // Member: component
  cdr << ros_message.component;

  // Member: state
  cdr << ros_message.state;

  // Member: message
  cdr << ros_message.message;

  // Member: total_frames
  cdr << ros_message.total_frames;

  // Member: completed_frames
  cdr << ros_message.completed_frames;

  // Member: failed_frames
  cdr << ros_message.failed_frames;

  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  benchmark_interfaces::msg::BenchmarkStatus & ros_message)
{
  // Member: run_id
  cdr >> ros_message.run_id;

  // Member: model_name
  cdr >> ros_message.model_name;

  // Member: component
  cdr >> ros_message.component;

  // Member: state
  cdr >> ros_message.state;

  // Member: message
  cdr >> ros_message.message;

  // Member: total_frames
  cdr >> ros_message.total_frames;

  // Member: completed_frames
  cdr >> ros_message.completed_frames;

  // Member: failed_frames
  cdr >> ros_message.failed_frames;

  return true;
}  // NOLINT(readability/fn_size)

// Endpoint-aware serialization. Always emitted so parent messages can recurse
// through non-Buffer intermediate message types.
bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
cdr_serialize_with_endpoint(
  const benchmark_interfaces::msg::BenchmarkStatus & ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  (void)ros_message;
  (void)endpoint_info;
  (void)serialization_context;
  try {
    // Member: run_id
    cdr << ros_message.run_id;
    // Member: model_name
    cdr << ros_message.model_name;
    // Member: component
    cdr << ros_message.component;
    // Member: state
    cdr << ros_message.state;
    // Member: message
    cdr << ros_message.message;
    // Member: total_frames
    cdr << ros_message.total_frames;
    // Member: completed_frames
    cdr << ros_message.completed_frames;
    // Member: failed_frames
    cdr << ros_message.failed_frames;
  } catch (const std::exception & e) {
    RCUTILS_LOG_ERROR_NAMED(
      "benchmark_interfaces.typesupport_fastrtps_cpp",
      "cdr_serialize_with_endpoint failed: %s", e.what());
    return false;
  }
  return true;
}

// Endpoint-aware deserialization. Always emitted so parent messages can recurse
// through non-Buffer intermediate message types.
bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
cdr_deserialize_with_endpoint(
  eprosima::fastcdr::Cdr & cdr,
  benchmark_interfaces::msg::BenchmarkStatus & ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  (void)ros_message;
  (void)endpoint_info;
  (void)serialization_context;
  // Member: run_id
  cdr >> ros_message.run_id;

  // Member: model_name
  cdr >> ros_message.model_name;

  // Member: component
  cdr >> ros_message.component;

  // Member: state
  cdr >> ros_message.state;

  // Member: message
  cdr >> ros_message.message;

  // Member: total_frames
  cdr >> ros_message.total_frames;

  // Member: completed_frames
  cdr >> ros_message.completed_frames;

  // Member: failed_frames
  cdr >> ros_message.failed_frames;

  return true;
}  // NOLINT(readability/fn_size)

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
get_serialized_size(
  const benchmark_interfaces::msg::BenchmarkStatus & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: run_id
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.run_id.size() + 1);

  // Member: model_name
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.model_name.size() + 1);

  // Member: component
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.component.size() + 1);

  // Member: state
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.state.size() + 1);

  // Member: message
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.message.size() + 1);

  // Member: total_frames
  {
    size_t item_size = sizeof(ros_message.total_frames);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: completed_frames
  {
    size_t item_size = sizeof(ros_message.completed_frames);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: failed_frames
  {
    size_t item_size = sizeof(ros_message.failed_frames);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
max_serialized_size_BenchmarkStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Member: run_id
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // Member: model_name
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // Member: component
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // Member: state
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // Member: message
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // Member: total_frames
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: completed_frames
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: failed_frames
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = benchmark_interfaces::msg::BenchmarkStatus;
    is_plain =
      (
      offsetof(DataType, failed_frames) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
cdr_serialize_key(
  const benchmark_interfaces::msg::BenchmarkStatus & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: run_id
  cdr << ros_message.run_id;

  // Member: model_name
  cdr << ros_message.model_name;

  // Member: component
  cdr << ros_message.component;

  // Member: state
  cdr << ros_message.state;

  // Member: message
  cdr << ros_message.message;

  // Member: total_frames
  cdr << ros_message.total_frames;

  // Member: completed_frames
  cdr << ros_message.completed_frames;

  // Member: failed_frames
  cdr << ros_message.failed_frames;

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
get_serialized_size_key(
  const benchmark_interfaces::msg::BenchmarkStatus & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: run_id
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.run_id.size() + 1);

  // Member: model_name
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.model_name.size() + 1);

  // Member: component
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.component.size() + 1);

  // Member: state
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.state.size() + 1);

  // Member: message
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.message.size() + 1);

  // Member: total_frames
  {
    size_t item_size = sizeof(ros_message.total_frames);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: completed_frames
  {
    size_t item_size = sizeof(ros_message.completed_frames);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: failed_frames
  {
    size_t item_size = sizeof(ros_message.failed_frames);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
max_serialized_size_key_BenchmarkStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Member: run_id
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Member: model_name
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Member: component
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Member: state
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Member: message
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Member: total_frames
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: completed_frames
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: failed_frames
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = benchmark_interfaces::msg::BenchmarkStatus;
    is_plain =
      (
      offsetof(DataType, failed_frames) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}


static bool _BenchmarkStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const benchmark_interfaces::msg::BenchmarkStatus *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _BenchmarkStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<benchmark_interfaces::msg::BenchmarkStatus *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _BenchmarkStatus__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const benchmark_interfaces::msg::BenchmarkStatus *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _BenchmarkStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_BenchmarkStatus(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

// Endpoint-aware serialization wrapper
static bool _BenchmarkStatus__cdr_serialize_with_endpoint(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  auto typed_message =
    static_cast<const benchmark_interfaces::msg::BenchmarkStatus *>(
    untyped_ros_message);
  return cdr_serialize_with_endpoint(*typed_message, cdr, endpoint_info, serialization_context);
}

// Endpoint-aware deserialization wrapper
static bool _BenchmarkStatus__cdr_deserialize_with_endpoint(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  auto typed_message =
    static_cast<benchmark_interfaces::msg::BenchmarkStatus *>(
    untyped_ros_message);
  return cdr_deserialize_with_endpoint(cdr, *typed_message, endpoint_info, serialization_context);
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
has_buffer_fields_BenchmarkStatus()
{
  return has_buffer_fields_benchmark_interfaces__msg__BenchmarkStatus();
}

static message_type_support_callbacks_t _BenchmarkStatus__callbacks = {
  "benchmark_interfaces::msg",
  "BenchmarkStatus",
  _BenchmarkStatus__cdr_serialize,
  _BenchmarkStatus__cdr_deserialize,
  _BenchmarkStatus__get_serialized_size,
  _BenchmarkStatus__max_serialized_size,
  nullptr,
  has_buffer_fields_BenchmarkStatus(),
  _BenchmarkStatus__cdr_serialize_with_endpoint,
  _BenchmarkStatus__cdr_deserialize_with_endpoint
};

static rosidl_message_type_support_t _BenchmarkStatus__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_BenchmarkStatus__callbacks,
  get_message_typesupport_handle_function,
  &benchmark_interfaces__msg__BenchmarkStatus__get_type_hash,
  &benchmark_interfaces__msg__BenchmarkStatus__get_type_description,
  &benchmark_interfaces__msg__BenchmarkStatus__get_type_description_sources,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace benchmark_interfaces

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_benchmark_interfaces
const rosidl_message_type_support_t *
get_message_type_support_handle<benchmark_interfaces::msg::BenchmarkStatus>()
{
  return &benchmark_interfaces::msg::typesupport_fastrtps_cpp::_BenchmarkStatus__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, benchmark_interfaces, msg, BenchmarkStatus)() {
  return &benchmark_interfaces::msg::typesupport_fastrtps_cpp::_BenchmarkStatus__handle;
}

#ifdef __cplusplus
}
#endif
