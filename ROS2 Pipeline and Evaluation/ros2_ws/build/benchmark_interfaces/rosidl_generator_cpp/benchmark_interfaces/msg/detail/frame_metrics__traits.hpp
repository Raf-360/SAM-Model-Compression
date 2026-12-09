// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from benchmark_interfaces:msg/FrameMetrics.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/frame_metrics.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_METRICS__TRAITS_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_METRICS__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "benchmark_interfaces/msg/detail/frame_metrics__struct.hpp"
#include "rosidl_runtime_cpp/buffer__traits.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace benchmark_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const FrameMetrics & msg,
  std::ostream & out)
{
  out << "{";
  // member: run_id
  {
    out << "run_id: ";
    rosidl_generator_traits::value_to_yaml(msg.run_id, out);
    out << ", ";
  }

  // member: model_name
  {
    out << "model_name: ";
    rosidl_generator_traits::value_to_yaml(msg.model_name, out);
    out << ", ";
  }

  // member: sequence_id
  {
    out << "sequence_id: ";
    rosidl_generator_traits::value_to_yaml(msg.sequence_id, out);
    out << ", ";
  }

  // member: image_id
  {
    out << "image_id: ";
    rosidl_generator_traits::value_to_yaml(msg.image_id, out);
    out << ", ";
  }

  // member: t0_ns
  {
    out << "t0_ns: ";
    rosidl_generator_traits::value_to_yaml(msg.t0_ns, out);
    out << ", ";
  }

  // member: t1_ns
  {
    out << "t1_ns: ";
    rosidl_generator_traits::value_to_yaml(msg.t1_ns, out);
    out << ", ";
  }

  // member: t2_ns
  {
    out << "t2_ns: ";
    rosidl_generator_traits::value_to_yaml(msg.t2_ns, out);
    out << ", ";
  }

  // member: t3_ns
  {
    out << "t3_ns: ";
    rosidl_generator_traits::value_to_yaml(msg.t3_ns, out);
    out << ", ";
  }

  // member: t4_ns
  {
    out << "t4_ns: ";
    rosidl_generator_traits::value_to_yaml(msg.t4_ns, out);
    out << ", ";
  }

  // member: encoder_ms
  {
    out << "encoder_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.encoder_ms, out);
    out << ", ";
  }

  // member: decoder_total_ms
  {
    out << "decoder_total_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.decoder_total_ms, out);
    out << ", ";
  }

  // member: input_latency_ms
  {
    out << "input_latency_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.input_latency_ms, out);
    out << ", ";
  }

  // member: inference_latency_ms
  {
    out << "inference_latency_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.inference_latency_ms, out);
    out << ", ";
  }

  // member: output_latency_ms
  {
    out << "output_latency_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.output_latency_ms, out);
    out << ", ";
  }

  // member: end_to_end_latency_ms
  {
    out << "end_to_end_latency_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.end_to_end_latency_ms, out);
    out << ", ";
  }

  // member: evaluation_latency_ms
  {
    out << "evaluation_latency_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.evaluation_latency_ms, out);
    out << ", ";
  }

  // member: expected_prompts
  {
    out << "expected_prompts: ";
    rosidl_generator_traits::value_to_yaml(msg.expected_prompts, out);
    out << ", ";
  }

  // member: successful_prompts
  {
    out << "successful_prompts: ";
    rosidl_generator_traits::value_to_yaml(msg.successful_prompts, out);
    out << ", ";
  }

  // member: failed_prompts
  {
    out << "failed_prompts: ";
    rosidl_generator_traits::value_to_yaml(msg.failed_prompts, out);
    out << ", ";
  }

  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FrameMetrics & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: run_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "run_id: ";
    rosidl_generator_traits::value_to_yaml(msg.run_id, out);
    out << "\n";
  }

  // member: model_name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "model_name: ";
    rosidl_generator_traits::value_to_yaml(msg.model_name, out);
    out << "\n";
  }

  // member: sequence_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sequence_id: ";
    rosidl_generator_traits::value_to_yaml(msg.sequence_id, out);
    out << "\n";
  }

  // member: image_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "image_id: ";
    rosidl_generator_traits::value_to_yaml(msg.image_id, out);
    out << "\n";
  }

  // member: t0_ns
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "t0_ns: ";
    rosidl_generator_traits::value_to_yaml(msg.t0_ns, out);
    out << "\n";
  }

  // member: t1_ns
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "t1_ns: ";
    rosidl_generator_traits::value_to_yaml(msg.t1_ns, out);
    out << "\n";
  }

  // member: t2_ns
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "t2_ns: ";
    rosidl_generator_traits::value_to_yaml(msg.t2_ns, out);
    out << "\n";
  }

  // member: t3_ns
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "t3_ns: ";
    rosidl_generator_traits::value_to_yaml(msg.t3_ns, out);
    out << "\n";
  }

  // member: t4_ns
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "t4_ns: ";
    rosidl_generator_traits::value_to_yaml(msg.t4_ns, out);
    out << "\n";
  }

  // member: encoder_ms
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "encoder_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.encoder_ms, out);
    out << "\n";
  }

  // member: decoder_total_ms
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "decoder_total_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.decoder_total_ms, out);
    out << "\n";
  }

  // member: input_latency_ms
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "input_latency_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.input_latency_ms, out);
    out << "\n";
  }

  // member: inference_latency_ms
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "inference_latency_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.inference_latency_ms, out);
    out << "\n";
  }

  // member: output_latency_ms
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "output_latency_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.output_latency_ms, out);
    out << "\n";
  }

  // member: end_to_end_latency_ms
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "end_to_end_latency_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.end_to_end_latency_ms, out);
    out << "\n";
  }

  // member: evaluation_latency_ms
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "evaluation_latency_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.evaluation_latency_ms, out);
    out << "\n";
  }

  // member: expected_prompts
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "expected_prompts: ";
    rosidl_generator_traits::value_to_yaml(msg.expected_prompts, out);
    out << "\n";
  }

  // member: successful_prompts
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "successful_prompts: ";
    rosidl_generator_traits::value_to_yaml(msg.successful_prompts, out);
    out << "\n";
  }

  // member: failed_prompts
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "failed_prompts: ";
    rosidl_generator_traits::value_to_yaml(msg.failed_prompts, out);
    out << "\n";
  }

  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FrameMetrics & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, benchmark_interfaces::msg::FrameMetrics>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).run_id,
    std::forward<T>(msg).model_name,
    std::forward<T>(msg).sequence_id,
    std::forward<T>(msg).image_id,
    std::forward<T>(msg).t0_ns,
    std::forward<T>(msg).t1_ns,
    std::forward<T>(msg).t2_ns,
    std::forward<T>(msg).t3_ns,
    std::forward<T>(msg).t4_ns,
    std::forward<T>(msg).encoder_ms,
    std::forward<T>(msg).decoder_total_ms,
    std::forward<T>(msg).input_latency_ms,
    std::forward<T>(msg).inference_latency_ms,
    std::forward<T>(msg).output_latency_ms,
    std::forward<T>(msg).end_to_end_latency_ms,
    std::forward<T>(msg).evaluation_latency_ms,
    std::forward<T>(msg).expected_prompts,
    std::forward<T>(msg).successful_prompts,
    std::forward<T>(msg).failed_prompts,
    std::forward<T>(msg).status);
}

}  // namespace msg

}  // namespace benchmark_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<benchmark_interfaces::msg::FrameMetrics>()
{
  return "benchmark_interfaces::msg::FrameMetrics";
}

template<>
constexpr const char * name<benchmark_interfaces::msg::FrameMetrics>()
{
  return "benchmark_interfaces/msg/FrameMetrics";
}

template<>
struct has_fixed_size<benchmark_interfaces::msg::FrameMetrics>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<benchmark_interfaces::msg::FrameMetrics>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<benchmark_interfaces::msg::FrameMetrics>
  : std::true_type {};

template<>
struct MessageTraits<benchmark_interfaces::msg::FrameMetrics>
{
  static constexpr std::size_t member_count = 20;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "run_id",
    "model_name",
    "sequence_id",
    "image_id",
    "t0_ns",
    "t1_ns",
    "t2_ns",
    "t3_ns",
    "t4_ns",
    "encoder_ms",
    "decoder_total_ms",
    "input_latency_ms",
    "inference_latency_ms",
    "output_latency_ms",
    "end_to_end_latency_ms",
    "evaluation_latency_ms",
    "expected_prompts",
    "successful_prompts",
    "failed_prompts",
    "status",
  };
};

}  // namespace rosidl_generator_traits

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_METRICS__TRAITS_HPP_
