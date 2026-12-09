// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from benchmark_interfaces:msg/SegmentationPrompt.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/segmentation_prompt.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_PROMPT__TRAITS_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_PROMPT__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "benchmark_interfaces/msg/detail/segmentation_prompt__struct.hpp"
#include "rosidl_runtime_cpp/buffer__traits.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace benchmark_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const SegmentationPrompt & msg,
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

  // member: box_xyxy
  {
    if (msg.box_xyxy.size() == 0) {
      out << "box_xyxy: []";
    } else {
      out << "box_xyxy: [";
      size_t pending_items = msg.box_xyxy.size();
      for (auto item : msg.box_xyxy) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: point_coords
  {
    if (msg.point_coords.size() == 0) {
      out << "point_coords: []";
    } else {
      out << "point_coords: [";
      size_t pending_items = msg.point_coords.size();
      for (auto item : msg.point_coords) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: point_labels
  {
    if (msg.point_labels.size() == 0) {
      out << "point_labels: []";
    } else {
      out << "point_labels: [";
      size_t pending_items = msg.point_labels.size();
      for (auto item : msg.point_labels) {
        rosidl_generator_traits::value_to_yaml(item, out);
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
  const SegmentationPrompt & msg,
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

  // member: box_xyxy
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.box_xyxy.size() == 0) {
      out << "box_xyxy: []\n";
    } else {
      out << "box_xyxy:\n";
      for (auto item : msg.box_xyxy) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: point_coords
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.point_coords.size() == 0) {
      out << "point_coords: []\n";
    } else {
      out << "point_coords:\n";
      for (auto item : msg.point_coords) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: point_labels
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.point_labels.size() == 0) {
      out << "point_labels: []\n";
    } else {
      out << "point_labels:\n";
      for (auto item : msg.point_labels) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SegmentationPrompt & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, benchmark_interfaces::msg::SegmentationPrompt>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).annotation_id,
    std::forward<T>(msg).category_id,
    std::forward<T>(msg).prompt_type,
    std::forward<T>(msg).box_xyxy,
    std::forward<T>(msg).point_coords,
    std::forward<T>(msg).point_labels);
}

}  // namespace msg

}  // namespace benchmark_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<benchmark_interfaces::msg::SegmentationPrompt>()
{
  return "benchmark_interfaces::msg::SegmentationPrompt";
}

template<>
constexpr const char * name<benchmark_interfaces::msg::SegmentationPrompt>()
{
  return "benchmark_interfaces/msg/SegmentationPrompt";
}

template<>
struct has_fixed_size<benchmark_interfaces::msg::SegmentationPrompt>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<benchmark_interfaces::msg::SegmentationPrompt>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<benchmark_interfaces::msg::SegmentationPrompt>
  : std::true_type {};

template<>
struct MessageTraits<benchmark_interfaces::msg::SegmentationPrompt>
{
  static constexpr std::size_t member_count = 6;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "annotation_id",
    "category_id",
    "prompt_type",
    "box_xyxy",
    "point_coords",
    "point_labels",
  };
};

}  // namespace rosidl_generator_traits

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_PROMPT__TRAITS_HPP_
