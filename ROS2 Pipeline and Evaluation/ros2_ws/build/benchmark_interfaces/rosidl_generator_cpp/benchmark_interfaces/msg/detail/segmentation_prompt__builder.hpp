// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from benchmark_interfaces:msg/SegmentationPrompt.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/segmentation_prompt.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_PROMPT__BUILDER_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_PROMPT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "benchmark_interfaces/msg/detail/segmentation_prompt__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace benchmark_interfaces
{

namespace msg
{

namespace builder
{

class Init_SegmentationPrompt_point_labels
{
public:
  explicit Init_SegmentationPrompt_point_labels(::benchmark_interfaces::msg::SegmentationPrompt & msg)
  : msg_(msg)
  {}
  ::benchmark_interfaces::msg::SegmentationPrompt point_labels(::benchmark_interfaces::msg::SegmentationPrompt::_point_labels_type arg)
  {
    msg_.point_labels = std::move(arg);
    return std::move(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationPrompt msg_;
};

class Init_SegmentationPrompt_point_coords
{
public:
  explicit Init_SegmentationPrompt_point_coords(::benchmark_interfaces::msg::SegmentationPrompt & msg)
  : msg_(msg)
  {}
  Init_SegmentationPrompt_point_labels point_coords(::benchmark_interfaces::msg::SegmentationPrompt::_point_coords_type arg)
  {
    msg_.point_coords = std::move(arg);
    return Init_SegmentationPrompt_point_labels(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationPrompt msg_;
};

class Init_SegmentationPrompt_box_xyxy
{
public:
  explicit Init_SegmentationPrompt_box_xyxy(::benchmark_interfaces::msg::SegmentationPrompt & msg)
  : msg_(msg)
  {}
  Init_SegmentationPrompt_point_coords box_xyxy(::benchmark_interfaces::msg::SegmentationPrompt::_box_xyxy_type arg)
  {
    msg_.box_xyxy = std::move(arg);
    return Init_SegmentationPrompt_point_coords(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationPrompt msg_;
};

class Init_SegmentationPrompt_prompt_type
{
public:
  explicit Init_SegmentationPrompt_prompt_type(::benchmark_interfaces::msg::SegmentationPrompt & msg)
  : msg_(msg)
  {}
  Init_SegmentationPrompt_box_xyxy prompt_type(::benchmark_interfaces::msg::SegmentationPrompt::_prompt_type_type arg)
  {
    msg_.prompt_type = std::move(arg);
    return Init_SegmentationPrompt_box_xyxy(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationPrompt msg_;
};

class Init_SegmentationPrompt_category_id
{
public:
  explicit Init_SegmentationPrompt_category_id(::benchmark_interfaces::msg::SegmentationPrompt & msg)
  : msg_(msg)
  {}
  Init_SegmentationPrompt_prompt_type category_id(::benchmark_interfaces::msg::SegmentationPrompt::_category_id_type arg)
  {
    msg_.category_id = std::move(arg);
    return Init_SegmentationPrompt_prompt_type(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationPrompt msg_;
};

class Init_SegmentationPrompt_annotation_id
{
public:
  Init_SegmentationPrompt_annotation_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SegmentationPrompt_category_id annotation_id(::benchmark_interfaces::msg::SegmentationPrompt::_annotation_id_type arg)
  {
    msg_.annotation_id = std::move(arg);
    return Init_SegmentationPrompt_category_id(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationPrompt msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::benchmark_interfaces::msg::SegmentationPrompt>()
{
  return benchmark_interfaces::msg::builder::Init_SegmentationPrompt_annotation_id();
}

}  // namespace benchmark_interfaces

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_PROMPT__BUILDER_HPP_
