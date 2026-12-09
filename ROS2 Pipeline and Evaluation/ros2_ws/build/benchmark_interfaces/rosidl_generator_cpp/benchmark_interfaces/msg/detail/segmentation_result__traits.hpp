// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from benchmark_interfaces:msg/SegmentationResult.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/segmentation_result.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_RESULT__TRAITS_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_RESULT__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "benchmark_interfaces/msg/detail/segmentation_result__struct.hpp"
#include "rosidl_runtime_cpp/buffer__traits.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'predictions'
#include "benchmark_interfaces/msg/detail/mask_prediction__traits.hpp"

namespace benchmark_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const SegmentationResult & msg,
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

  // member: encoder_ms
  {
    out << "encoder_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.encoder_ms, out);
    out << ", ";
  }

  // member: encoder_success
  {
    out << "encoder_success: ";
    rosidl_generator_traits::value_to_yaml(msg.encoder_success, out);
    out << ", ";
  }

  // member: error_message
  {
    out << "error_message: ";
    rosidl_generator_traits::value_to_yaml(msg.error_message, out);
    out << ", ";
  }

  // member: predictions
  {
    if (msg.predictions.size() == 0) {
      out << "predictions: []";
    } else {
      out << "predictions: [";
      size_t pending_items = msg.predictions.size();
      for (auto item : msg.predictions) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SegmentationResult & msg,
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

  // member: encoder_ms
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "encoder_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.encoder_ms, out);
    out << "\n";
  }

  // member: encoder_success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "encoder_success: ";
    rosidl_generator_traits::value_to_yaml(msg.encoder_success, out);
    out << "\n";
  }

  // member: error_message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "error_message: ";
    rosidl_generator_traits::value_to_yaml(msg.error_message, out);
    out << "\n";
  }

  // member: predictions
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.predictions.size() == 0) {
      out << "predictions: []\n";
    } else {
      out << "predictions:\n";
      for (auto item : msg.predictions) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SegmentationResult & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, benchmark_interfaces::msg::SegmentationResult>, int> = 0>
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
    std::forward<T>(msg).encoder_ms,
    std::forward<T>(msg).encoder_success,
    std::forward<T>(msg).error_message,
    std::forward<T>(msg).predictions);
}

}  // namespace msg

}  // namespace benchmark_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<benchmark_interfaces::msg::SegmentationResult>()
{
  return "benchmark_interfaces::msg::SegmentationResult";
}

template<>
constexpr const char * name<benchmark_interfaces::msg::SegmentationResult>()
{
  return "benchmark_interfaces/msg/SegmentationResult";
}

template<>
struct has_fixed_size<benchmark_interfaces::msg::SegmentationResult>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<benchmark_interfaces::msg::SegmentationResult>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<benchmark_interfaces::msg::SegmentationResult>
  : std::true_type {};

template<>
struct MessageTraits<benchmark_interfaces::msg::SegmentationResult>
{
  static constexpr std::size_t member_count = 11;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "run_id",
    "model_name",
    "sequence_id",
    "image_id",
    "t0_ns",
    "t1_ns",
    "t2_ns",
    "encoder_ms",
    "encoder_success",
    "error_message",
    "predictions",
  };
};

}  // namespace rosidl_generator_traits

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_RESULT__TRAITS_HPP_
