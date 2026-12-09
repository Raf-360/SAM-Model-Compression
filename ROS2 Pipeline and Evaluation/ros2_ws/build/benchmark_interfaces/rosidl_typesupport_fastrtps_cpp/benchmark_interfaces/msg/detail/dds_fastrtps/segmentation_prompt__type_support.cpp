// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from benchmark_interfaces:msg/SegmentationPrompt.idl
// generated code does not contain a copyright notice
#include "benchmark_interfaces/msg/detail/segmentation_prompt__rosidl_typesupport_fastrtps_cpp.hpp"
#include "benchmark_interfaces/msg/detail/segmentation_prompt__functions.h"
#include "benchmark_interfaces/msg/detail/segmentation_prompt__struct.hpp"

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
#include "benchmark_interfaces/msg/detail/segmentation_prompt__rosidl_typesupport_fastrtps_c.h"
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
  const benchmark_interfaces::msg::SegmentationPrompt & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: annotation_id
  cdr << ros_message.annotation_id;

  // Member: category_id
  cdr << ros_message.category_id;

  // Member: prompt_type
  cdr << ros_message.prompt_type;

  // Member: box_xyxy
  {
    cdr << ros_message.box_xyxy;
  }

  // Member: point_coords
  {
    cdr << ros_message.point_coords;
  }

  // Member: point_labels
  {
    cdr << ros_message.point_labels;
  }

  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  benchmark_interfaces::msg::SegmentationPrompt & ros_message)
{
  // Member: annotation_id
  cdr >> ros_message.annotation_id;

  // Member: category_id
  cdr >> ros_message.category_id;

  // Member: prompt_type
  cdr >> ros_message.prompt_type;

  // Member: box_xyxy
  {
    cdr >> ros_message.box_xyxy;
  }

  // Member: point_coords
  {
    cdr >> ros_message.point_coords;
  }

  // Member: point_labels
  {
    cdr >> ros_message.point_labels;
  }

  return true;
}  // NOLINT(readability/fn_size)

// Endpoint-aware serialization. Always emitted so parent messages can recurse
// through non-Buffer intermediate message types.
bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
cdr_serialize_with_endpoint(
  const benchmark_interfaces::msg::SegmentationPrompt & ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  (void)ros_message;
  (void)endpoint_info;
  (void)serialization_context;
  try {
    // Member: annotation_id
    cdr << ros_message.annotation_id;
    // Member: category_id
    cdr << ros_message.category_id;
    // Member: prompt_type
    cdr << ros_message.prompt_type;
    // Member: box_xyxy
    {
      cdr << ros_message.box_xyxy;
    }
    // Member: point_coords
    {
      cdr << ros_message.point_coords;
    }
    // Member: point_labels
    {
      cdr << ros_message.point_labels;
    }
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
  benchmark_interfaces::msg::SegmentationPrompt & ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  (void)ros_message;
  (void)endpoint_info;
  (void)serialization_context;
  // Member: annotation_id
  cdr >> ros_message.annotation_id;

  // Member: category_id
  cdr >> ros_message.category_id;

  // Member: prompt_type
  cdr >> ros_message.prompt_type;

  // Member: box_xyxy
  {
    cdr >> ros_message.box_xyxy;
  }

  // Member: point_coords
  {
    cdr >> ros_message.point_coords;
  }

  // Member: point_labels
  {
    cdr >> ros_message.point_labels;
  }

  return true;
}  // NOLINT(readability/fn_size)

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
get_serialized_size(
  const benchmark_interfaces::msg::SegmentationPrompt & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: annotation_id
  {
    size_t item_size = sizeof(ros_message.annotation_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: category_id
  {
    size_t item_size = sizeof(ros_message.category_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: prompt_type
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.prompt_type.size() + 1);

  // Member: box_xyxy
  {
    size_t array_size = 4;
    size_t item_size = sizeof(ros_message.box_xyxy[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: point_coords
  {
    size_t array_size = ros_message.point_coords.size();
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    size_t item_size = sizeof(ros_message.point_coords[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: point_labels
  {
    size_t array_size = ros_message.point_labels.size();
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    size_t item_size = sizeof(ros_message.point_labels[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
max_serialized_size_SegmentationPrompt(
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

  // Member: annotation_id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // Member: category_id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: prompt_type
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
  // Member: box_xyxy
  {
    size_t array_size = 4;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: point_coords
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: point_labels
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = benchmark_interfaces::msg::SegmentationPrompt;
    is_plain =
      (
      offsetof(DataType, point_labels) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
cdr_serialize_key(
  const benchmark_interfaces::msg::SegmentationPrompt & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: annotation_id
  cdr << ros_message.annotation_id;

  // Member: category_id
  cdr << ros_message.category_id;

  // Member: prompt_type
  cdr << ros_message.prompt_type;

  // Member: box_xyxy
  {
    cdr << ros_message.box_xyxy;
  }

  // Member: point_coords
  {
    cdr << ros_message.point_coords;
  }

  // Member: point_labels
  {
    cdr << ros_message.point_labels;
  }

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
get_serialized_size_key(
  const benchmark_interfaces::msg::SegmentationPrompt & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: annotation_id
  {
    size_t item_size = sizeof(ros_message.annotation_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: category_id
  {
    size_t item_size = sizeof(ros_message.category_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: prompt_type
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.prompt_type.size() + 1);

  // Member: box_xyxy
  {
    size_t array_size = 4;
    size_t item_size = sizeof(ros_message.box_xyxy[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: point_coords
  {
    size_t array_size = ros_message.point_coords.size();
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    size_t item_size = sizeof(ros_message.point_coords[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: point_labels
  {
    size_t array_size = ros_message.point_labels.size();
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    size_t item_size = sizeof(ros_message.point_labels[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
max_serialized_size_key_SegmentationPrompt(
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

  // Member: annotation_id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: category_id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: prompt_type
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

  // Member: box_xyxy
  {
    size_t array_size = 4;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: point_coords
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: point_labels
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = benchmark_interfaces::msg::SegmentationPrompt;
    is_plain =
      (
      offsetof(DataType, point_labels) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}


static bool _SegmentationPrompt__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const benchmark_interfaces::msg::SegmentationPrompt *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _SegmentationPrompt__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<benchmark_interfaces::msg::SegmentationPrompt *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _SegmentationPrompt__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const benchmark_interfaces::msg::SegmentationPrompt *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _SegmentationPrompt__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_SegmentationPrompt(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

// Endpoint-aware serialization wrapper
static bool _SegmentationPrompt__cdr_serialize_with_endpoint(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  auto typed_message =
    static_cast<const benchmark_interfaces::msg::SegmentationPrompt *>(
    untyped_ros_message);
  return cdr_serialize_with_endpoint(*typed_message, cdr, endpoint_info, serialization_context);
}

// Endpoint-aware deserialization wrapper
static bool _SegmentationPrompt__cdr_deserialize_with_endpoint(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  auto typed_message =
    static_cast<benchmark_interfaces::msg::SegmentationPrompt *>(
    untyped_ros_message);
  return cdr_deserialize_with_endpoint(cdr, *typed_message, endpoint_info, serialization_context);
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_benchmark_interfaces
has_buffer_fields_SegmentationPrompt()
{
  return has_buffer_fields_benchmark_interfaces__msg__SegmentationPrompt();
}

static message_type_support_callbacks_t _SegmentationPrompt__callbacks = {
  "benchmark_interfaces::msg",
  "SegmentationPrompt",
  _SegmentationPrompt__cdr_serialize,
  _SegmentationPrompt__cdr_deserialize,
  _SegmentationPrompt__get_serialized_size,
  _SegmentationPrompt__max_serialized_size,
  nullptr,
  has_buffer_fields_SegmentationPrompt(),
  _SegmentationPrompt__cdr_serialize_with_endpoint,
  _SegmentationPrompt__cdr_deserialize_with_endpoint
};

static rosidl_message_type_support_t _SegmentationPrompt__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_SegmentationPrompt__callbacks,
  get_message_typesupport_handle_function,
  &benchmark_interfaces__msg__SegmentationPrompt__get_type_hash,
  &benchmark_interfaces__msg__SegmentationPrompt__get_type_description,
  &benchmark_interfaces__msg__SegmentationPrompt__get_type_description_sources,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace benchmark_interfaces

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_benchmark_interfaces
const rosidl_message_type_support_t *
get_message_type_support_handle<benchmark_interfaces::msg::SegmentationPrompt>()
{
  return &benchmark_interfaces::msg::typesupport_fastrtps_cpp::_SegmentationPrompt__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, benchmark_interfaces, msg, SegmentationPrompt)() {
  return &benchmark_interfaces::msg::typesupport_fastrtps_cpp::_SegmentationPrompt__handle;
}

#ifdef __cplusplus
}
#endif
