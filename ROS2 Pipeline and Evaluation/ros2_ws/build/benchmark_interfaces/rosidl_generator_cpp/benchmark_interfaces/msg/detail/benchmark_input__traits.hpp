// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from benchmark_interfaces:msg/BenchmarkInput.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/benchmark_input.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_INPUT__TRAITS_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_INPUT__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "benchmark_interfaces/msg/detail/benchmark_input__struct.hpp"
#include "rosidl_runtime_cpp/buffer__traits.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'image'
#include "sensor_msgs/msg/detail/image__traits.hpp"
// Member 'prompts'
#include "benchmark_interfaces/msg/detail/segmentation_prompt__traits.hpp"

namespace benchmark_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const BenchmarkInput & msg,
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

  // member: image
  {
    out << "image: ";
    to_flow_style_yaml(msg.image, out);
    out << ", ";
  }

  // member: prompts
  {
    if (msg.prompts.size() == 0) {
      out << "prompts: []";
    } else {
      out << "prompts: [";
      size_t pending_items = msg.prompts.size();
      for (auto item : msg.prompts) {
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
  const BenchmarkInput & msg,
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

  // member: image
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "image:\n";
    to_block_style_yaml(msg.image, out, indentation + 2);
  }

  // member: prompts
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.prompts.size() == 0) {
      out << "prompts: []\n";
    } else {
      out << "prompts:\n";
      for (auto item : msg.prompts) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const BenchmarkInput & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, benchmark_interfaces::msg::BenchmarkInput>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).run_id,
    std::forward<T>(msg).model_name,
    std::forward<T>(msg).sequence_id,
    std::forward<T>(msg).image_id,
    std::forward<T>(msg).t0_ns,
    std::forward<T>(msg).image,
    std::forward<T>(msg).prompts);
}

}  // namespace msg

}  // namespace benchmark_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<benchmark_interfaces::msg::BenchmarkInput>()
{
  return "benchmark_interfaces::msg::BenchmarkInput";
}

template<>
constexpr const char * name<benchmark_interfaces::msg::BenchmarkInput>()
{
  return "benchmark_interfaces/msg/BenchmarkInput";
}

template<>
struct has_fixed_size<benchmark_interfaces::msg::BenchmarkInput>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<benchmark_interfaces::msg::BenchmarkInput>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<benchmark_interfaces::msg::BenchmarkInput>
  : std::true_type {};

template<>
struct MessageTraits<benchmark_interfaces::msg::BenchmarkInput>
{
  static constexpr std::size_t member_count = 7;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "run_id",
    "model_name",
    "sequence_id",
    "image_id",
    "t0_ns",
    "image",
    "prompts",
  };
};

}  // namespace rosidl_generator_traits

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_INPUT__TRAITS_HPP_
