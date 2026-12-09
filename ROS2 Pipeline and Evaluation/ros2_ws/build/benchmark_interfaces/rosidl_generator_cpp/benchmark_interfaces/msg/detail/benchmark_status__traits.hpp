// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from benchmark_interfaces:msg/BenchmarkStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/benchmark_status.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_STATUS__TRAITS_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "benchmark_interfaces/msg/detail/benchmark_status__struct.hpp"
#include "rosidl_runtime_cpp/buffer__traits.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace benchmark_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const BenchmarkStatus & msg,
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

  // member: component
  {
    out << "component: ";
    rosidl_generator_traits::value_to_yaml(msg.component, out);
    out << ", ";
  }

  // member: state
  {
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << ", ";
  }

  // member: total_frames
  {
    out << "total_frames: ";
    rosidl_generator_traits::value_to_yaml(msg.total_frames, out);
    out << ", ";
  }

  // member: completed_frames
  {
    out << "completed_frames: ";
    rosidl_generator_traits::value_to_yaml(msg.completed_frames, out);
    out << ", ";
  }

  // member: failed_frames
  {
    out << "failed_frames: ";
    rosidl_generator_traits::value_to_yaml(msg.failed_frames, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const BenchmarkStatus & msg,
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

  // member: component
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "component: ";
    rosidl_generator_traits::value_to_yaml(msg.component, out);
    out << "\n";
  }

  // member: state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }

  // member: total_frames
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "total_frames: ";
    rosidl_generator_traits::value_to_yaml(msg.total_frames, out);
    out << "\n";
  }

  // member: completed_frames
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "completed_frames: ";
    rosidl_generator_traits::value_to_yaml(msg.completed_frames, out);
    out << "\n";
  }

  // member: failed_frames
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "failed_frames: ";
    rosidl_generator_traits::value_to_yaml(msg.failed_frames, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const BenchmarkStatus & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, benchmark_interfaces::msg::BenchmarkStatus>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).run_id,
    std::forward<T>(msg).model_name,
    std::forward<T>(msg).component,
    std::forward<T>(msg).state,
    std::forward<T>(msg).message,
    std::forward<T>(msg).total_frames,
    std::forward<T>(msg).completed_frames,
    std::forward<T>(msg).failed_frames);
}

}  // namespace msg

}  // namespace benchmark_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<benchmark_interfaces::msg::BenchmarkStatus>()
{
  return "benchmark_interfaces::msg::BenchmarkStatus";
}

template<>
constexpr const char * name<benchmark_interfaces::msg::BenchmarkStatus>()
{
  return "benchmark_interfaces/msg/BenchmarkStatus";
}

template<>
struct has_fixed_size<benchmark_interfaces::msg::BenchmarkStatus>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<benchmark_interfaces::msg::BenchmarkStatus>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<benchmark_interfaces::msg::BenchmarkStatus>
  : std::true_type {};

template<>
struct MessageTraits<benchmark_interfaces::msg::BenchmarkStatus>
{
  static constexpr std::size_t member_count = 8;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "run_id",
    "model_name",
    "component",
    "state",
    "message",
    "total_frames",
    "completed_frames",
    "failed_frames",
  };
};

}  // namespace rosidl_generator_traits

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_STATUS__TRAITS_HPP_
