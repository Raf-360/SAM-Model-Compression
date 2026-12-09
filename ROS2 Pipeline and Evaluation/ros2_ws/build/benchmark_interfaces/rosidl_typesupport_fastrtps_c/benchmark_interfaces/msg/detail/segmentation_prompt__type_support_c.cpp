// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from benchmark_interfaces:msg/SegmentationPrompt.idl
// generated code does not contain a copyright notice
#include "benchmark_interfaces/msg/detail/segmentation_prompt__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "benchmark_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "benchmark_interfaces/msg/detail/segmentation_prompt__struct.h"
#include "benchmark_interfaces/msg/detail/segmentation_prompt__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "rosidl_runtime_c/primitives_sequence.h"  // point_coords, point_labels
#include "rosidl_runtime_c/primitives_sequence_functions.h"  // point_coords, point_labels
#include "rosidl_runtime_c/string.h"  // prompt_type
#include "rosidl_runtime_c/string_functions.h"  // prompt_type

// forward declare type support functions


using _SegmentationPrompt__ros_msg_type = benchmark_interfaces__msg__SegmentationPrompt;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_serialize_benchmark_interfaces__msg__SegmentationPrompt(
  const benchmark_interfaces__msg__SegmentationPrompt * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: annotation_id
  {
    cdr << ros_message->annotation_id;
  }

  // Field name: category_id
  {
    cdr << ros_message->category_id;
  }

  // Field name: prompt_type
  {
    const rosidl_runtime_c__String * str = &ros_message->prompt_type;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: box_xyxy
  {
    size_t size = 4;
    auto array_ptr = ros_message->box_xyxy;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: point_coords
  {
    size_t size = ros_message->point_coords.size;
    auto array_ptr = ros_message->point_coords.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: point_labels
  {
    size_t size = ros_message->point_labels.size;
    auto array_ptr = ros_message->point_labels.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serialize_array(array_ptr, size);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_deserialize_benchmark_interfaces__msg__SegmentationPrompt(
  eprosima::fastcdr::Cdr & cdr,
  benchmark_interfaces__msg__SegmentationPrompt * ros_message)
{
  // Field name: annotation_id
  {
    cdr >> ros_message->annotation_id;
  }

  // Field name: category_id
  {
    cdr >> ros_message->category_id;
  }

  // Field name: prompt_type
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->prompt_type.data) {
      rosidl_runtime_c__String__init(&ros_message->prompt_type);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->prompt_type,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'prompt_type'\n");
      return false;
    }
  }

  // Field name: box_xyxy
  {
    size_t size = 4;
    auto array_ptr = ros_message->box_xyxy;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: point_coords
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->point_coords.data) {
      rosidl_runtime_c__float__Sequence__fini(&ros_message->point_coords);
    }
    if (!rosidl_runtime_c__float__Sequence__init(&ros_message->point_coords, size)) {
      fprintf(stderr, "failed to create array for field 'point_coords'");
      return false;
    }
    auto array_ptr = ros_message->point_coords.data;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: point_labels
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->point_labels.data) {
      rosidl_runtime_c__int32__Sequence__fini(&ros_message->point_labels);
    }
    if (!rosidl_runtime_c__int32__Sequence__init(&ros_message->point_labels, size)) {
      fprintf(stderr, "failed to create array for field 'point_labels'");
      return false;
    }
    auto array_ptr = ros_message->point_labels.data;
    cdr.deserialize_array(array_ptr, size);
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
size_t get_serialized_size_benchmark_interfaces__msg__SegmentationPrompt(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _SegmentationPrompt__ros_msg_type * ros_message = static_cast<const _SegmentationPrompt__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: annotation_id
  {
    size_t item_size = sizeof(ros_message->annotation_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: category_id
  {
    size_t item_size = sizeof(ros_message->category_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: prompt_type
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->prompt_type.size + 1);

  // Field name: box_xyxy
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->box_xyxy;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: point_coords
  {
    size_t array_size = ros_message->point_coords.size;
    auto array_ptr = ros_message->point_coords.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: point_labels
  {
    size_t array_size = ros_message->point_labels.size;
    auto array_ptr = ros_message->point_labels.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
size_t max_serialized_size_benchmark_interfaces__msg__SegmentationPrompt(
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

  // Field name: annotation_id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: category_id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: prompt_type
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

  // Field name: box_xyxy
  {
    size_t array_size = 4;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: point_coords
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

  // Field name: point_labels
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
    using DataType = benchmark_interfaces__msg__SegmentationPrompt;
    is_plain =
      (
      offsetof(DataType, point_labels) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_serialize_key_benchmark_interfaces__msg__SegmentationPrompt(
  const benchmark_interfaces__msg__SegmentationPrompt * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: annotation_id
  {
    cdr << ros_message->annotation_id;
  }

  // Field name: category_id
  {
    cdr << ros_message->category_id;
  }

  // Field name: prompt_type
  {
    const rosidl_runtime_c__String * str = &ros_message->prompt_type;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: box_xyxy
  {
    size_t size = 4;
    auto array_ptr = ros_message->box_xyxy;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: point_coords
  {
    size_t size = ros_message->point_coords.size;
    auto array_ptr = ros_message->point_coords.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: point_labels
  {
    size_t size = ros_message->point_labels.size;
    auto array_ptr = ros_message->point_labels.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serialize_array(array_ptr, size);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
size_t get_serialized_size_key_benchmark_interfaces__msg__SegmentationPrompt(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _SegmentationPrompt__ros_msg_type * ros_message = static_cast<const _SegmentationPrompt__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: annotation_id
  {
    size_t item_size = sizeof(ros_message->annotation_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: category_id
  {
    size_t item_size = sizeof(ros_message->category_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: prompt_type
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->prompt_type.size + 1);

  // Field name: box_xyxy
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->box_xyxy;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: point_coords
  {
    size_t array_size = ros_message->point_coords.size;
    auto array_ptr = ros_message->point_coords.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: point_labels
  {
    size_t array_size = ros_message->point_labels.size;
    auto array_ptr = ros_message->point_labels.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
size_t max_serialized_size_key_benchmark_interfaces__msg__SegmentationPrompt(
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
  // Field name: annotation_id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: category_id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: prompt_type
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

  // Field name: box_xyxy
  {
    size_t array_size = 4;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: point_coords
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

  // Field name: point_labels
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
    using DataType = benchmark_interfaces__msg__SegmentationPrompt;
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
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const benchmark_interfaces__msg__SegmentationPrompt * ros_message = static_cast<const benchmark_interfaces__msg__SegmentationPrompt *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_benchmark_interfaces__msg__SegmentationPrompt(ros_message, cdr);
}

static bool _SegmentationPrompt__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  benchmark_interfaces__msg__SegmentationPrompt * ros_message = static_cast<benchmark_interfaces__msg__SegmentationPrompt *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_benchmark_interfaces__msg__SegmentationPrompt(cdr, ros_message);
}

static uint32_t _SegmentationPrompt__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_benchmark_interfaces__msg__SegmentationPrompt(
      untyped_ros_message, 0));
}

static size_t _SegmentationPrompt__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_benchmark_interfaces__msg__SegmentationPrompt(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_serialize_with_endpoint_benchmark_interfaces__msg__SegmentationPrompt(
  const benchmark_interfaces__msg__SegmentationPrompt * ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  (void)ros_message;
  (void)endpoint_info;
  (void)serialization_context;
  // Field name: annotation_id
  {
    cdr << ros_message->annotation_id;
  }

  // Field name: category_id
  {
    cdr << ros_message->category_id;
  }

  // Field name: prompt_type
  {
    const rosidl_runtime_c__String * str = &ros_message->prompt_type;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: box_xyxy
  {
    size_t size = 4;
    auto array_ptr = ros_message->box_xyxy;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: point_coords
  {
    size_t size = ros_message->point_coords.size;
    auto array_ptr = ros_message->point_coords.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: point_labels
  {
    size_t size = ros_message->point_labels.size;
    auto array_ptr = ros_message->point_labels.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serialize_array(array_ptr, size);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_deserialize_with_endpoint_benchmark_interfaces__msg__SegmentationPrompt(
  eprosima::fastcdr::Cdr & cdr,
  benchmark_interfaces__msg__SegmentationPrompt * ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  (void)ros_message;
  (void)endpoint_info;
  (void)serialization_context;
  // Field name: annotation_id
  {
    cdr >> ros_message->annotation_id;
  }

  // Field name: category_id
  {
    cdr >> ros_message->category_id;
  }

  // Field name: prompt_type
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->prompt_type.data) {
      rosidl_runtime_c__String__init(&ros_message->prompt_type);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->prompt_type,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'prompt_type'\n");
      return false;
    }
  }

  // Field name: box_xyxy
  {
    size_t size = 4;
    auto array_ptr = ros_message->box_xyxy;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: point_coords
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->point_coords.data) {
      rosidl_runtime_c__float__Sequence__fini(&ros_message->point_coords);
    }
    if (!rosidl_runtime_c__float__Sequence__init(&ros_message->point_coords, size)) {
      fprintf(stderr, "failed to create array for field 'point_coords'");
      return false;
    }
    auto array_ptr = ros_message->point_coords.data;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: point_labels
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->point_labels.data) {
      rosidl_runtime_c__int32__Sequence__fini(&ros_message->point_labels);
    }
    if (!rosidl_runtime_c__int32__Sequence__init(&ros_message->point_labels, size)) {
      fprintf(stderr, "failed to create array for field 'point_labels'");
      return false;
    }
    auto array_ptr = ros_message->point_labels.data;
    cdr.deserialize_array(array_ptr, size);
  }

  return true;
}  // NOLINT(readability/fn_size)

static bool _SegmentationPrompt__cdr_serialize_with_endpoint(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const benchmark_interfaces__msg__SegmentationPrompt * ros_message =
    static_cast<const benchmark_interfaces__msg__SegmentationPrompt *>(untyped_ros_message);
  return cdr_serialize_with_endpoint_benchmark_interfaces__msg__SegmentationPrompt(
    ros_message, cdr, endpoint_info, serialization_context);
}

static bool _SegmentationPrompt__cdr_deserialize_with_endpoint(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  benchmark_interfaces__msg__SegmentationPrompt * ros_message =
    static_cast<benchmark_interfaces__msg__SegmentationPrompt *>(untyped_ros_message);
  return cdr_deserialize_with_endpoint_benchmark_interfaces__msg__SegmentationPrompt(
    cdr, ros_message, endpoint_info, serialization_context);
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool has_buffer_fields_benchmark_interfaces__msg__SegmentationPrompt()
{
  return
    false;
}

static message_type_support_callbacks_t __callbacks_SegmentationPrompt = {
  "benchmark_interfaces::msg",
  "SegmentationPrompt",
  _SegmentationPrompt__cdr_serialize,
  _SegmentationPrompt__cdr_deserialize,
  _SegmentationPrompt__get_serialized_size,
  _SegmentationPrompt__max_serialized_size,
  nullptr,
  has_buffer_fields_benchmark_interfaces__msg__SegmentationPrompt(),
  _SegmentationPrompt__cdr_serialize_with_endpoint,
  _SegmentationPrompt__cdr_deserialize_with_endpoint
};

static rosidl_message_type_support_t _SegmentationPrompt__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_SegmentationPrompt,
  get_message_typesupport_handle_function,
  &benchmark_interfaces__msg__SegmentationPrompt__get_type_hash,
  &benchmark_interfaces__msg__SegmentationPrompt__get_type_description,
  &benchmark_interfaces__msg__SegmentationPrompt__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, benchmark_interfaces, msg, SegmentationPrompt)() {
  return &_SegmentationPrompt__type_support;
}

#if defined(__cplusplus)
}
#endif
