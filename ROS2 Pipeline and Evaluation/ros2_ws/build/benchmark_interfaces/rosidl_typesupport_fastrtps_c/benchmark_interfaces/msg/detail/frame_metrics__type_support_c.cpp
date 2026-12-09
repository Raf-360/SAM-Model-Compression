// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from benchmark_interfaces:msg/FrameMetrics.idl
// generated code does not contain a copyright notice
#include "benchmark_interfaces/msg/detail/frame_metrics__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "benchmark_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "benchmark_interfaces/msg/detail/frame_metrics__struct.h"
#include "benchmark_interfaces/msg/detail/frame_metrics__functions.h"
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

#include "rosidl_runtime_c/string.h"  // model_name, run_id, status
#include "rosidl_runtime_c/string_functions.h"  // model_name, run_id, status

// forward declare type support functions


using _FrameMetrics__ros_msg_type = benchmark_interfaces__msg__FrameMetrics;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_serialize_benchmark_interfaces__msg__FrameMetrics(
  const benchmark_interfaces__msg__FrameMetrics * ros_message,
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

  // Field name: t1_ns
  {
    cdr << ros_message->t1_ns;
  }

  // Field name: t2_ns
  {
    cdr << ros_message->t2_ns;
  }

  // Field name: t3_ns
  {
    cdr << ros_message->t3_ns;
  }

  // Field name: t4_ns
  {
    cdr << ros_message->t4_ns;
  }

  // Field name: encoder_ms
  {
    cdr << ros_message->encoder_ms;
  }

  // Field name: decoder_total_ms
  {
    cdr << ros_message->decoder_total_ms;
  }

  // Field name: input_latency_ms
  {
    cdr << ros_message->input_latency_ms;
  }

  // Field name: inference_latency_ms
  {
    cdr << ros_message->inference_latency_ms;
  }

  // Field name: output_latency_ms
  {
    cdr << ros_message->output_latency_ms;
  }

  // Field name: end_to_end_latency_ms
  {
    cdr << ros_message->end_to_end_latency_ms;
  }

  // Field name: evaluation_latency_ms
  {
    cdr << ros_message->evaluation_latency_ms;
  }

  // Field name: expected_prompts
  {
    cdr << ros_message->expected_prompts;
  }

  // Field name: successful_prompts
  {
    cdr << ros_message->successful_prompts;
  }

  // Field name: failed_prompts
  {
    cdr << ros_message->failed_prompts;
  }

  // Field name: status
  {
    const rosidl_runtime_c__String * str = &ros_message->status;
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

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_deserialize_benchmark_interfaces__msg__FrameMetrics(
  eprosima::fastcdr::Cdr & cdr,
  benchmark_interfaces__msg__FrameMetrics * ros_message)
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

  // Field name: t1_ns
  {
    cdr >> ros_message->t1_ns;
  }

  // Field name: t2_ns
  {
    cdr >> ros_message->t2_ns;
  }

  // Field name: t3_ns
  {
    cdr >> ros_message->t3_ns;
  }

  // Field name: t4_ns
  {
    cdr >> ros_message->t4_ns;
  }

  // Field name: encoder_ms
  {
    cdr >> ros_message->encoder_ms;
  }

  // Field name: decoder_total_ms
  {
    cdr >> ros_message->decoder_total_ms;
  }

  // Field name: input_latency_ms
  {
    cdr >> ros_message->input_latency_ms;
  }

  // Field name: inference_latency_ms
  {
    cdr >> ros_message->inference_latency_ms;
  }

  // Field name: output_latency_ms
  {
    cdr >> ros_message->output_latency_ms;
  }

  // Field name: end_to_end_latency_ms
  {
    cdr >> ros_message->end_to_end_latency_ms;
  }

  // Field name: evaluation_latency_ms
  {
    cdr >> ros_message->evaluation_latency_ms;
  }

  // Field name: expected_prompts
  {
    cdr >> ros_message->expected_prompts;
  }

  // Field name: successful_prompts
  {
    cdr >> ros_message->successful_prompts;
  }

  // Field name: failed_prompts
  {
    cdr >> ros_message->failed_prompts;
  }

  // Field name: status
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->status.data) {
      rosidl_runtime_c__String__init(&ros_message->status);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->status,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'status'\n");
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
size_t get_serialized_size_benchmark_interfaces__msg__FrameMetrics(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _FrameMetrics__ros_msg_type * ros_message = static_cast<const _FrameMetrics__ros_msg_type *>(untyped_ros_message);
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

  // Field name: t1_ns
  {
    size_t item_size = sizeof(ros_message->t1_ns);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: t2_ns
  {
    size_t item_size = sizeof(ros_message->t2_ns);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: t3_ns
  {
    size_t item_size = sizeof(ros_message->t3_ns);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: t4_ns
  {
    size_t item_size = sizeof(ros_message->t4_ns);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: encoder_ms
  {
    size_t item_size = sizeof(ros_message->encoder_ms);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: decoder_total_ms
  {
    size_t item_size = sizeof(ros_message->decoder_total_ms);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: input_latency_ms
  {
    size_t item_size = sizeof(ros_message->input_latency_ms);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: inference_latency_ms
  {
    size_t item_size = sizeof(ros_message->inference_latency_ms);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: output_latency_ms
  {
    size_t item_size = sizeof(ros_message->output_latency_ms);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: end_to_end_latency_ms
  {
    size_t item_size = sizeof(ros_message->end_to_end_latency_ms);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: evaluation_latency_ms
  {
    size_t item_size = sizeof(ros_message->evaluation_latency_ms);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: expected_prompts
  {
    size_t item_size = sizeof(ros_message->expected_prompts);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: successful_prompts
  {
    size_t item_size = sizeof(ros_message->successful_prompts);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: failed_prompts
  {
    size_t item_size = sizeof(ros_message->failed_prompts);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: status
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->status.size + 1);

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
size_t max_serialized_size_benchmark_interfaces__msg__FrameMetrics(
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

  // Field name: t1_ns
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: t2_ns
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: t3_ns
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: t4_ns
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: encoder_ms
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: decoder_total_ms
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: input_latency_ms
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: inference_latency_ms
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: output_latency_ms
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: end_to_end_latency_ms
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: evaluation_latency_ms
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: expected_prompts
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: successful_prompts
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: failed_prompts
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: status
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


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = benchmark_interfaces__msg__FrameMetrics;
    is_plain =
      (
      offsetof(DataType, status) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_serialize_key_benchmark_interfaces__msg__FrameMetrics(
  const benchmark_interfaces__msg__FrameMetrics * ros_message,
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

  // Field name: t1_ns
  {
    cdr << ros_message->t1_ns;
  }

  // Field name: t2_ns
  {
    cdr << ros_message->t2_ns;
  }

  // Field name: t3_ns
  {
    cdr << ros_message->t3_ns;
  }

  // Field name: t4_ns
  {
    cdr << ros_message->t4_ns;
  }

  // Field name: encoder_ms
  {
    cdr << ros_message->encoder_ms;
  }

  // Field name: decoder_total_ms
  {
    cdr << ros_message->decoder_total_ms;
  }

  // Field name: input_latency_ms
  {
    cdr << ros_message->input_latency_ms;
  }

  // Field name: inference_latency_ms
  {
    cdr << ros_message->inference_latency_ms;
  }

  // Field name: output_latency_ms
  {
    cdr << ros_message->output_latency_ms;
  }

  // Field name: end_to_end_latency_ms
  {
    cdr << ros_message->end_to_end_latency_ms;
  }

  // Field name: evaluation_latency_ms
  {
    cdr << ros_message->evaluation_latency_ms;
  }

  // Field name: expected_prompts
  {
    cdr << ros_message->expected_prompts;
  }

  // Field name: successful_prompts
  {
    cdr << ros_message->successful_prompts;
  }

  // Field name: failed_prompts
  {
    cdr << ros_message->failed_prompts;
  }

  // Field name: status
  {
    const rosidl_runtime_c__String * str = &ros_message->status;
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

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
size_t get_serialized_size_key_benchmark_interfaces__msg__FrameMetrics(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _FrameMetrics__ros_msg_type * ros_message = static_cast<const _FrameMetrics__ros_msg_type *>(untyped_ros_message);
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

  // Field name: t1_ns
  {
    size_t item_size = sizeof(ros_message->t1_ns);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: t2_ns
  {
    size_t item_size = sizeof(ros_message->t2_ns);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: t3_ns
  {
    size_t item_size = sizeof(ros_message->t3_ns);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: t4_ns
  {
    size_t item_size = sizeof(ros_message->t4_ns);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: encoder_ms
  {
    size_t item_size = sizeof(ros_message->encoder_ms);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: decoder_total_ms
  {
    size_t item_size = sizeof(ros_message->decoder_total_ms);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: input_latency_ms
  {
    size_t item_size = sizeof(ros_message->input_latency_ms);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: inference_latency_ms
  {
    size_t item_size = sizeof(ros_message->inference_latency_ms);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: output_latency_ms
  {
    size_t item_size = sizeof(ros_message->output_latency_ms);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: end_to_end_latency_ms
  {
    size_t item_size = sizeof(ros_message->end_to_end_latency_ms);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: evaluation_latency_ms
  {
    size_t item_size = sizeof(ros_message->evaluation_latency_ms);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: expected_prompts
  {
    size_t item_size = sizeof(ros_message->expected_prompts);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: successful_prompts
  {
    size_t item_size = sizeof(ros_message->successful_prompts);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: failed_prompts
  {
    size_t item_size = sizeof(ros_message->failed_prompts);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: status
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->status.size + 1);

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
size_t max_serialized_size_key_benchmark_interfaces__msg__FrameMetrics(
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

  // Field name: t1_ns
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: t2_ns
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: t3_ns
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: t4_ns
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: encoder_ms
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: decoder_total_ms
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: input_latency_ms
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: inference_latency_ms
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: output_latency_ms
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: end_to_end_latency_ms
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: evaluation_latency_ms
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: expected_prompts
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: successful_prompts
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: failed_prompts
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: status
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

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = benchmark_interfaces__msg__FrameMetrics;
    is_plain =
      (
      offsetof(DataType, status) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _FrameMetrics__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const benchmark_interfaces__msg__FrameMetrics * ros_message = static_cast<const benchmark_interfaces__msg__FrameMetrics *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_benchmark_interfaces__msg__FrameMetrics(ros_message, cdr);
}

static bool _FrameMetrics__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  benchmark_interfaces__msg__FrameMetrics * ros_message = static_cast<benchmark_interfaces__msg__FrameMetrics *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_benchmark_interfaces__msg__FrameMetrics(cdr, ros_message);
}

static uint32_t _FrameMetrics__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_benchmark_interfaces__msg__FrameMetrics(
      untyped_ros_message, 0));
}

static size_t _FrameMetrics__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_benchmark_interfaces__msg__FrameMetrics(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_serialize_with_endpoint_benchmark_interfaces__msg__FrameMetrics(
  const benchmark_interfaces__msg__FrameMetrics * ros_message,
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

  // Field name: t1_ns
  {
    cdr << ros_message->t1_ns;
  }

  // Field name: t2_ns
  {
    cdr << ros_message->t2_ns;
  }

  // Field name: t3_ns
  {
    cdr << ros_message->t3_ns;
  }

  // Field name: t4_ns
  {
    cdr << ros_message->t4_ns;
  }

  // Field name: encoder_ms
  {
    cdr << ros_message->encoder_ms;
  }

  // Field name: decoder_total_ms
  {
    cdr << ros_message->decoder_total_ms;
  }

  // Field name: input_latency_ms
  {
    cdr << ros_message->input_latency_ms;
  }

  // Field name: inference_latency_ms
  {
    cdr << ros_message->inference_latency_ms;
  }

  // Field name: output_latency_ms
  {
    cdr << ros_message->output_latency_ms;
  }

  // Field name: end_to_end_latency_ms
  {
    cdr << ros_message->end_to_end_latency_ms;
  }

  // Field name: evaluation_latency_ms
  {
    cdr << ros_message->evaluation_latency_ms;
  }

  // Field name: expected_prompts
  {
    cdr << ros_message->expected_prompts;
  }

  // Field name: successful_prompts
  {
    cdr << ros_message->successful_prompts;
  }

  // Field name: failed_prompts
  {
    cdr << ros_message->failed_prompts;
  }

  // Field name: status
  {
    const rosidl_runtime_c__String * str = &ros_message->status;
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

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool cdr_deserialize_with_endpoint_benchmark_interfaces__msg__FrameMetrics(
  eprosima::fastcdr::Cdr & cdr,
  benchmark_interfaces__msg__FrameMetrics * ros_message,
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

  // Field name: t1_ns
  {
    cdr >> ros_message->t1_ns;
  }

  // Field name: t2_ns
  {
    cdr >> ros_message->t2_ns;
  }

  // Field name: t3_ns
  {
    cdr >> ros_message->t3_ns;
  }

  // Field name: t4_ns
  {
    cdr >> ros_message->t4_ns;
  }

  // Field name: encoder_ms
  {
    cdr >> ros_message->encoder_ms;
  }

  // Field name: decoder_total_ms
  {
    cdr >> ros_message->decoder_total_ms;
  }

  // Field name: input_latency_ms
  {
    cdr >> ros_message->input_latency_ms;
  }

  // Field name: inference_latency_ms
  {
    cdr >> ros_message->inference_latency_ms;
  }

  // Field name: output_latency_ms
  {
    cdr >> ros_message->output_latency_ms;
  }

  // Field name: end_to_end_latency_ms
  {
    cdr >> ros_message->end_to_end_latency_ms;
  }

  // Field name: evaluation_latency_ms
  {
    cdr >> ros_message->evaluation_latency_ms;
  }

  // Field name: expected_prompts
  {
    cdr >> ros_message->expected_prompts;
  }

  // Field name: successful_prompts
  {
    cdr >> ros_message->successful_prompts;
  }

  // Field name: failed_prompts
  {
    cdr >> ros_message->failed_prompts;
  }

  // Field name: status
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->status.data) {
      rosidl_runtime_c__String__init(&ros_message->status);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->status,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'status'\n");
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)

static bool _FrameMetrics__cdr_serialize_with_endpoint(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const benchmark_interfaces__msg__FrameMetrics * ros_message =
    static_cast<const benchmark_interfaces__msg__FrameMetrics *>(untyped_ros_message);
  return cdr_serialize_with_endpoint_benchmark_interfaces__msg__FrameMetrics(
    ros_message, cdr, endpoint_info, serialization_context);
}

static bool _FrameMetrics__cdr_deserialize_with_endpoint(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  benchmark_interfaces__msg__FrameMetrics * ros_message =
    static_cast<benchmark_interfaces__msg__FrameMetrics *>(untyped_ros_message);
  return cdr_deserialize_with_endpoint_benchmark_interfaces__msg__FrameMetrics(
    cdr, ros_message, endpoint_info, serialization_context);
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_benchmark_interfaces
bool has_buffer_fields_benchmark_interfaces__msg__FrameMetrics()
{
  return
    false;
}

static message_type_support_callbacks_t __callbacks_FrameMetrics = {
  "benchmark_interfaces::msg",
  "FrameMetrics",
  _FrameMetrics__cdr_serialize,
  _FrameMetrics__cdr_deserialize,
  _FrameMetrics__get_serialized_size,
  _FrameMetrics__max_serialized_size,
  nullptr,
  has_buffer_fields_benchmark_interfaces__msg__FrameMetrics(),
  _FrameMetrics__cdr_serialize_with_endpoint,
  _FrameMetrics__cdr_deserialize_with_endpoint
};

static rosidl_message_type_support_t _FrameMetrics__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_FrameMetrics,
  get_message_typesupport_handle_function,
  &benchmark_interfaces__msg__FrameMetrics__get_type_hash,
  &benchmark_interfaces__msg__FrameMetrics__get_type_description,
  &benchmark_interfaces__msg__FrameMetrics__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, benchmark_interfaces, msg, FrameMetrics)() {
  return &_FrameMetrics__type_support;
}

#if defined(__cplusplus)
}
#endif
