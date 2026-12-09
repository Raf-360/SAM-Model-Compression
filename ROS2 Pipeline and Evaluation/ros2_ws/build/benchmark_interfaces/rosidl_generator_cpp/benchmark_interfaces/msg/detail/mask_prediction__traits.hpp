// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from benchmark_interfaces:msg/MaskPrediction.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/mask_prediction.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__MASK_PREDICTION__TRAITS_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__MASK_PREDICTION__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "benchmark_interfaces/msg/detail/mask_prediction__struct.hpp"
#include "rosidl_runtime_cpp/buffer__traits.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'mask'
#include "sensor_msgs/msg/detail/image__traits.hpp"

namespace benchmark_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const MaskPrediction & msg,
  std::ostream & out)
{
  out << "{";
  // member: annotation_id
  {
    out << "annotation_id: ";
    rosidl_generator_traits::value_to_yaml(msg.annotation_id, out);
    out << ", ";
  }

  // member: category_id
  {
    out << "category_id: ";
    rosidl_generator_traits::value_to_yaml(msg.category_id, out);
    out << ", ";
  }

  // member: prompt_type
  {
    out << "prompt_type: ";
    rosidl_generator_traits::value_to_yaml(msg.prompt_type, out);
    out << ", ";
  }

  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: error_message
  {
    out << "error_message: ";
    rosidl_generator_traits::value_to_yaml(msg.error_message, out);
    out << ", ";
  }

  // member: confidence
  {
    out << "confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.confidence, out);
    out << ", ";
  }

  // member: selected_candidate
  {
    out << "selected_candidate: ";
    rosidl_generator_traits::value_to_yaml(msg.selected_candidate, out);
    out << ", ";
  }

  // member: decoder_ms
  {
    out << "decoder_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.decoder_ms, out);
    out << ", ";
  }

  // member: mask
  {
    out << "mask: ";
    to_flow_style_yaml(msg.mask, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MaskPrediction & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: annotation_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "annotation_id: ";
    rosidl_generator_traits::value_to_yaml(msg.annotation_id, out);
    out << "\n";
  }

  // member: category_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "category_id: ";
    rosidl_generator_traits::value_to_yaml(msg.category_id, out);
    out << "\n";
  }

  // member: prompt_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "prompt_type: ";
    rosidl_generator_traits::value_to_yaml(msg.prompt_type, out);
    out << "\n";
  }

  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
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

  // member: confidence
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.confidence, out);
    out << "\n";
  }

  // member: selected_candidate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "selected_candidate: ";
    rosidl_generator_traits::value_to_yaml(msg.selected_candidate, out);
    out << "\n";
  }

  // member: decoder_ms
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "decoder_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.decoder_ms, out);
    out << "\n";
  }

  // member: mask
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mask:\n";
    to_block_style_yaml(msg.mask, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MaskPrediction & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, benchmark_interfaces::msg::MaskPrediction>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).annotation_id,
    std::forward<T>(msg).category_id,
    std::forward<T>(msg).prompt_type,
    std::forward<T>(msg).success,
    std::forward<T>(msg).error_message,
    std::forward<T>(msg).confidence,
    std::forward<T>(msg).selected_candidate,
    std::forward<T>(msg).decoder_ms,
    std::forward<T>(msg).mask);
}

}  // namespace msg

}  // namespace benchmark_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<benchmark_interfaces::msg::MaskPrediction>()
{
  return "benchmark_interfaces::msg::MaskPrediction";
}

template<>
constexpr const char * name<benchmark_interfaces::msg::MaskPrediction>()
{
  return "benchmark_interfaces/msg/MaskPrediction";
}

template<>
struct has_fixed_size<benchmark_interfaces::msg::MaskPrediction>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<benchmark_interfaces::msg::MaskPrediction>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<benchmark_interfaces::msg::MaskPrediction>
  : std::true_type {};

template<>
struct MessageTraits<benchmark_interfaces::msg::MaskPrediction>
{
  static constexpr std::size_t member_count = 9;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "annotation_id",
    "category_id",
    "prompt_type",
    "success",
    "error_message",
    "confidence",
    "selected_candidate",
    "decoder_ms",
    "mask",
  };
};

}  // namespace rosidl_generator_traits

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__MASK_PREDICTION__TRAITS_HPP_
