// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from benchmark_interfaces:msg/BenchmarkInput.idl
// generated code does not contain a copyright notice
#include "benchmark_interfaces/msg/detail/benchmark_input__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "benchmark_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "benchmark_interfaces/msg/detail/benchmark_input__struct.h"
#include "benchmark_interfaces/msg/detail/benchmark_input__functions.h"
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

#include "benchmark_interfaces/msg/detail/segmentation_prompt__functions.h"  // prompts
#include "rosidl_runtime_c/string.h"  // model_name, run_id
#include "rosidl_runtime_c/string_functions.h"  // model_name, run_id
#include "sensor_msgs/msg/detail/image__functions.h"  // image

// forward declare type support functions

bool cdr_serialize_benchmark_interfaces__msg__SegmentationPrompt(
  const benchmark_interfaces__msg__SegmentationPrompt * ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool cdr_deserialize_benchmark_interfaces__msg__SegmentationPrompt(
  eprosima::fastcdr::Cdr & cdr,
  benchmark_interfaces__msg__SegmentationPrompt * ros_message);

size_t get_serialized_size_benchmark_interfaces__msg__SegmentationPrompt(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_benchmark_interfaces__msg__SegmentationPrompt(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool cdr_serialize_key_benchmark_interfaces__msg__SegmentationPrompt(
  const benchmark_interfaces__msg__SegmentationPrompt * ros_message,
  eprosima::fastcdr::Cdr & cdr);

size_t get_serialized_size_key_benchmark_interfaces__msg__SegmentationPrompt(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_key_benchmark_interfaces__msg__SegmentationPrompt(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, benchmark_interfaces, msg, SegmentationPrompt)();

bool cdr_serialize_with_endpoint_benchmark_interfaces__msg__SegmentationPrompt(
  const benchmark_interfaces__msg__SegmentationPrompt * ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context);

bool cdr_deserialize_with_endpoint_benchmark_interfaces__msg__SegmentationPrompt(
  eprosima::fastcdr::Cdr & cdr,
  benchmark_interfaces__msg__SegmentationPrompt * ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context);

bool has_buffer_fields_benchmark_interfaces__msg__SegmentationPrompt();

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_benchmark_interfaces
bool cdr_serialize_sensor_msgs__msg__Image(
  const sensor_msgs__msg__Image * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_benchmark_interfaces
bool cdr_deserialize_sensor_msgs__msg__Image(
  eprosima::fastcdr::Cdr & cdr,
  sensor_msgs__msg__Image * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_benchmark_interfaces
size_t get_serialized_size_sensor_msgs__msg__Image(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_benchmark_interfaces
size_t max_serialized_size_sensor_msgs__msg__Image(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_benchmark_interfaces
bool cdr_serialize_key_sensor_msgs__msg__Image(
  const sensor_msgs__msg__Image * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_benchmark_interfaces
size_t get_serialized_size_key_sensor_msgs__msg__Image(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_benchmark_interfaces
size_t max_serialized_size_key_sensor_msgs__msg__Image(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_benchmark_interfaces
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, sensor_msgs, msg, Image)();

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_benchmark_interfaces
bool cdr_serialize_with_endpoint_sensor_msgs__msg__Image(
  const sensor_msgs__msg__Image * ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_benchmark_interfaces
bool cdr_deserialize_with_endpoint_sensor_msgs__msg__Image(
  eprosima::fastcdr::Cdr & cdr,
  sensor_msgs__msg__Image * ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_benchmark_interfaces
bool has_buffer_fields_sensor_msgs__msg__Image();


using _BenchmarkInput__ros_msg_type = benchmark_interfaces__msg__BenchmarkInput;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_serialize_benchmark_interfaces__msg__BenchmarkInput(
  const benchmark_interfaces__msg__BenchmarkInput * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: run_id
  {
    const rosidl_runtime_c__String * str = &ros_message->run_id;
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

  // Field name: model_name
  {
    const rosidl_runtime_c__String * str = &ros_message->model_name;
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

  // Field name: sequence_id
  {
    cdr << ros_message->sequence_id;
  }

  // Field name: image_id
  {
    cdr << ros_message->image_id;
  }

  // Field name: t0_ns
  {
    cdr << ros_message->t0_ns;
  }

  // Field name: image
  {
    cdr_serialize_sensor_msgs__msg__Image(
      &ros_message->image, cdr);
  }

  // Field name: prompts
  {
    size_t size = ros_message->prompts.size;
    auto array_ptr = ros_message->prompts.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_benchmark_interfaces__msg__SegmentationPrompt(
        &array_ptr[i], cdr);
    }
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_deserialize_benchmark_interfaces__msg__BenchmarkInput(
  eprosima::fastcdr::Cdr & cdr,
  benchmark_interfaces__msg__BenchmarkInput * ros_message)
{
  // Field name: run_id
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->run_id.data) {
      rosidl_runtime_c__String__init(&ros_message->run_id);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->run_id,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'run_id'\n");
      return false;
    }
  }

  // Field name: model_name
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->model_name.data) {
      rosidl_runtime_c__String__init(&ros_message->model_name);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->model_name,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'model_name'\n");
      return false;
    }
  }

  // Field name: sequence_id
  {
    cdr >> ros_message->sequence_id;
  }

  // Field name: image_id
  {
    cdr >> ros_message->image_id;
  }

  // Field name: t0_ns
  {
    cdr >> ros_message->t0_ns;
  }

  // Field name: image
  {
    cdr_deserialize_sensor_msgs__msg__Image(cdr, &ros_message->image);
  }

  // Field name: prompts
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

    if (ros_message->prompts.data) {
      benchmark_interfaces__msg__SegmentationPrompt__Sequence__fini(&ros_message->prompts);
    }
    if (!benchmark_interfaces__msg__SegmentationPrompt__Sequence__init(&ros_message->prompts, size)) {
      fprintf(stderr, "failed to create array for field 'prompts'");
      return false;
    }
    auto array_ptr = ros_message->prompts.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_benchmark_interfaces__msg__SegmentationPrompt(cdr, &array_ptr[i]);
    }
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
size_t get_serialized_size_benchmark_interfaces__msg__BenchmarkInput(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _BenchmarkInput__ros_msg_type * ros_message = static_cast<const _BenchmarkInput__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: run_id
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->run_id.size + 1);

  // Field name: model_name
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->model_name.size + 1);

  // Field name: sequence_id
  {
    size_t item_size = sizeof(ros_message->sequence_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: image_id
  {
    size_t item_size = sizeof(ros_message->image_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: t0_ns
  {
    size_t item_size = sizeof(ros_message->t0_ns);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: image
  current_alignment += get_serialized_size_sensor_msgs__msg__Image(
    &(ros_message->image), current_alignment);

  // Field name: prompts
  {
    size_t array_size = ros_message->prompts.size;
    auto array_ptr = ros_message->prompts.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_benchmark_interfaces__msg__SegmentationPrompt(
        &array_ptr[index], current_alignment);
    }
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
size_t max_serialized_size_benchmark_interfaces__msg__BenchmarkInput(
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

  // Field name: run_id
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

  // Field name: model_name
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

  // Field name: sequence_id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: image_id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: t0_ns
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: image
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_sensor_msgs__msg__Image(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: prompts
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_benchmark_interfaces__msg__SegmentationPrompt(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = benchmark_interfaces__msg__BenchmarkInput;
    is_plain =
      (
      offsetof(DataType, prompts) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_serialize_key_benchmark_interfaces__msg__BenchmarkInput(
  const benchmark_interfaces__msg__BenchmarkInput * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: run_id
  {
    const rosidl_runtime_c__String * str = &ros_message->run_id;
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

  // Field name: model_name
  {
    const rosidl_runtime_c__String * str = &ros_message->model_name;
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

  // Field name: sequence_id
  {
    cdr << ros_message->sequence_id;
  }

  // Field name: image_id
  {
    cdr << ros_message->image_id;
  }

  // Field name: t0_ns
  {
    cdr << ros_message->t0_ns;
  }

  // Field name: image
  {
    cdr_serialize_key_sensor_msgs__msg__Image(
      &ros_message->image, cdr);
  }

  // Field name: prompts
  {
    size_t size = ros_message->prompts.size;
    auto array_ptr = ros_message->prompts.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_key_benchmark_interfaces__msg__SegmentationPrompt(
        &array_ptr[i], cdr);
    }
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
size_t get_serialized_size_key_benchmark_interfaces__msg__BenchmarkInput(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _BenchmarkInput__ros_msg_type * ros_message = static_cast<const _BenchmarkInput__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: run_id
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->run_id.size + 1);

  // Field name: model_name
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->model_name.size + 1);

  // Field name: sequence_id
  {
    size_t item_size = sizeof(ros_message->sequence_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: image_id
  {
    size_t item_size = sizeof(ros_message->image_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: t0_ns
  {
    size_t item_size = sizeof(ros_message->t0_ns);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: image
  current_alignment += get_serialized_size_key_sensor_msgs__msg__Image(
    &(ros_message->image), current_alignment);

  // Field name: prompts
  {
    size_t array_size = ros_message->prompts.size;
    auto array_ptr = ros_message->prompts.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_key_benchmark_interfaces__msg__SegmentationPrompt(
        &array_ptr[index], current_alignment);
    }
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
size_t max_serialized_size_key_benchmark_interfaces__msg__BenchmarkInput(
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
  // Field name: run_id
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

  // Field name: model_name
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

  // Field name: sequence_id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: image_id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: t0_ns
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: image
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_sensor_msgs__msg__Image(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: prompts
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_benchmark_interfaces__msg__SegmentationPrompt(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = benchmark_interfaces__msg__BenchmarkInput;
    is_plain =
      (
      offsetof(DataType, prompts) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _BenchmarkInput__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const benchmark_interfaces__msg__BenchmarkInput * ros_message = static_cast<const benchmark_interfaces__msg__BenchmarkInput *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_benchmark_interfaces__msg__BenchmarkInput(ros_message, cdr);
}

static bool _BenchmarkInput__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  benchmark_interfaces__msg__BenchmarkInput * ros_message = static_cast<benchmark_interfaces__msg__BenchmarkInput *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_benchmark_interfaces__msg__BenchmarkInput(cdr, ros_message);
}

static uint32_t _BenchmarkInput__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_benchmark_interfaces__msg__BenchmarkInput(
      untyped_ros_message, 0));
}

static size_t _BenchmarkInput__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_benchmark_interfaces__msg__BenchmarkInput(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_serialize_with_endpoint_benchmark_interfaces__msg__BenchmarkInput(
  const benchmark_interfaces__msg__BenchmarkInput * ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  (void)ros_message;
  (void)endpoint_info;
  (void)serialization_context;
  // Field name: run_id
  {
    const rosidl_runtime_c__String * str = &ros_message->run_id;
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

  // Field name: model_name
  {
    const rosidl_runtime_c__String * str = &ros_message->model_name;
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

  // Field name: sequence_id
  {
    cdr << ros_message->sequence_id;
  }

  // Field name: image_id
  {
    cdr << ros_message->image_id;
  }

  // Field name: t0_ns
  {
    cdr << ros_message->t0_ns;
  }

  // Field name: image
  {
    cdr_serialize_with_endpoint_sensor_msgs__msg__Image(
      &ros_message->image, cdr, endpoint_info, serialization_context);
  }

  // Field name: prompts
  {
    size_t size = ros_message->prompts.size;
    auto array_ptr = ros_message->prompts.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_with_endpoint_benchmark_interfaces__msg__SegmentationPrompt(
        &array_ptr[i], cdr, endpoint_info, serialization_context);
    }
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_deserialize_with_endpoint_benchmark_interfaces__msg__BenchmarkInput(
  eprosima::fastcdr::Cdr & cdr,
  benchmark_interfaces__msg__BenchmarkInput * ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  (void)ros_message;
  (void)endpoint_info;
  (void)serialization_context;
  // Field name: run_id
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->run_id.data) {
      rosidl_runtime_c__String__init(&ros_message->run_id);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->run_id,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'run_id'\n");
      return false;
    }
  }

  // Field name: model_name
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->model_name.data) {
      rosidl_runtime_c__String__init(&ros_message->model_name);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->model_name,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'model_name'\n");
      return false;
    }
  }

  // Field name: sequence_id
  {
    cdr >> ros_message->sequence_id;
  }

  // Field name: image_id
  {
    cdr >> ros_message->image_id;
  }

  // Field name: t0_ns
  {
    cdr >> ros_message->t0_ns;
  }

  // Field name: image
  {
    cdr_deserialize_with_endpoint_sensor_msgs__msg__Image(cdr, &ros_message->image, endpoint_info, serialization_context);
  }

  // Field name: prompts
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

    if (ros_message->prompts.data) {
      benchmark_interfaces__msg__SegmentationPrompt__Sequence__fini(&ros_message->prompts);
    }
    if (!benchmark_interfaces__msg__SegmentationPrompt__Sequence__init(&ros_message->prompts, size)) {
      fprintf(stderr, "failed to create array for field 'prompts'");
      return false;
    }
    auto array_ptr = ros_message->prompts.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_with_endpoint_benchmark_interfaces__msg__SegmentationPrompt(cdr, &array_ptr[i], endpoint_info, serialization_context);
    }
  }

  return true;
}  // NOLINT(readability/fn_size)

static bool _BenchmarkInput__cdr_serialize_with_endpoint(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const benchmark_interfaces__msg__BenchmarkInput * ros_message =
    static_cast<const benchmark_interfaces__msg__BenchmarkInput *>(untyped_ros_message);
  return cdr_serialize_with_endpoint_benchmark_interfaces__msg__BenchmarkInput(
    ros_message, cdr, endpoint_info, serialization_context);
}

static bool _BenchmarkInput__cdr_deserialize_with_endpoint(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  benchmark_interfaces__msg__BenchmarkInput * ros_message =
    static_cast<benchmark_interfaces__msg__BenchmarkInput *>(untyped_ros_message);
  return cdr_deserialize_with_endpoint_benchmark_interfaces__msg__BenchmarkInput(
    cdr, ros_message, endpoint_info, serialization_context);
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool has_buffer_fields_benchmark_interfaces__msg__BenchmarkInput()
{
  return
    has_buffer_fields_sensor_msgs__msg__Image() ||
    has_buffer_fields_benchmark_interfaces__msg__SegmentationPrompt();
}

static message_type_support_callbacks_t __callbacks_BenchmarkInput = {
  "benchmark_interfaces::msg",
  "BenchmarkInput",
  _BenchmarkInput__cdr_serialize,
  _BenchmarkInput__cdr_deserialize,
  _BenchmarkInput__get_serialized_size,
  _BenchmarkInput__max_serialized_size,
  nullptr,
  has_buffer_fields_benchmark_interfaces__msg__BenchmarkInput(),
  _BenchmarkInput__cdr_serialize_with_endpoint,
  _BenchmarkInput__cdr_deserialize_with_endpoint
};

static rosidl_message_type_support_t _BenchmarkInput__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_BenchmarkInput,
  get_message_typesupport_handle_function,
  &benchmark_interfaces__msg__BenchmarkInput__get_type_hash,
  &benchmark_interfaces__msg__BenchmarkInput__get_type_description,
  &benchmark_interfaces__msg__BenchmarkInput__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, benchmark_interfaces, msg, BenchmarkInput)() {
  return &_BenchmarkInput__type_support;
}

#if defined(__cplusplus)
}
#endif
