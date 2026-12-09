// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from benchmark_interfaces:msg/MaskPrediction.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/mask_prediction.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__MASK_PREDICTION__BUILDER_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__MASK_PREDICTION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "benchmark_interfaces/msg/detail/mask_prediction__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace benchmark_interfaces
{

namespace msg
{

namespace builder
{

class Init_MaskPrediction_mask
{
public:
  explicit Init_MaskPrediction_mask(::benchmark_interfaces::msg::MaskPrediction & msg)
  : msg_(msg)
  {}
  ::benchmark_interfaces::msg::MaskPrediction mask(::benchmark_interfaces::msg::MaskPrediction::_mask_type arg)
  {
    msg_.mask = std::move(arg);
    return std::move(msg_);
  }

private:
  ::benchmark_interfaces::msg::MaskPrediction msg_;
};

class Init_MaskPrediction_decoder_ms
{
public:
  explicit Init_MaskPrediction_decoder_ms(::benchmark_interfaces::msg::MaskPrediction & msg)
  : msg_(msg)
  {}
  Init_MaskPrediction_mask decoder_ms(::benchmark_interfaces::msg::MaskPrediction::_decoder_ms_type arg)
  {
    msg_.decoder_ms = std::move(arg);
    return Init_MaskPrediction_mask(msg_);
  }

private:
  ::benchmark_interfaces::msg::MaskPrediction msg_;
};

class Init_MaskPrediction_selected_candidate
{
public:
  explicit Init_MaskPrediction_selected_candidate(::benchmark_interfaces::msg::MaskPrediction & msg)
  : msg_(msg)
  {}
  Init_MaskPrediction_decoder_ms selected_candidate(::benchmark_interfaces::msg::MaskPrediction::_selected_candidate_type arg)
  {
    msg_.selected_candidate = std::move(arg);
    return Init_MaskPrediction_decoder_ms(msg_);
  }

private:
  ::benchmark_interfaces::msg::MaskPrediction msg_;
};

class Init_MaskPrediction_confidence
{
public:
  explicit Init_MaskPrediction_confidence(::benchmark_interfaces::msg::MaskPrediction & msg)
  : msg_(msg)
  {}
  Init_MaskPrediction_selected_candidate confidence(::benchmark_interfaces::msg::MaskPrediction::_confidence_type arg)
  {
    msg_.confidence = std::move(arg);
    return Init_MaskPrediction_selected_candidate(msg_);
  }

private:
  ::benchmark_interfaces::msg::MaskPrediction msg_;
};

class Init_MaskPrediction_error_message
{
public:
  explicit Init_MaskPrediction_error_message(::benchmark_interfaces::msg::MaskPrediction & msg)
  : msg_(msg)
  {}
  Init_MaskPrediction_confidence error_message(::benchmark_interfaces::msg::MaskPrediction::_error_message_type arg)
  {
    msg_.error_message = std::move(arg);
    return Init_MaskPrediction_confidence(msg_);
  }

private:
  ::benchmark_interfaces::msg::MaskPrediction msg_;
};

class Init_MaskPrediction_success
{
public:
  explicit Init_MaskPrediction_success(::benchmark_interfaces::msg::MaskPrediction & msg)
  : msg_(msg)
  {}
  Init_MaskPrediction_error_message success(::benchmark_interfaces::msg::MaskPrediction::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_MaskPrediction_error_message(msg_);
  }

private:
  ::benchmark_interfaces::msg::MaskPrediction msg_;
};

class Init_MaskPrediction_prompt_type
{
public:
  explicit Init_MaskPrediction_prompt_type(::benchmark_interfaces::msg::MaskPrediction & msg)
  : msg_(msg)
  {}
  Init_MaskPrediction_success prompt_type(::benchmark_interfaces::msg::MaskPrediction::_prompt_type_type arg)
  {
    msg_.prompt_type = std::move(arg);
    return Init_MaskPrediction_success(msg_);
  }

private:
  ::benchmark_interfaces::msg::MaskPrediction msg_;
};

class Init_MaskPrediction_category_id
{
public:
  explicit Init_MaskPrediction_category_id(::benchmark_interfaces::msg::MaskPrediction & msg)
  : msg_(msg)
  {}
  Init_MaskPrediction_prompt_type category_id(::benchmark_interfaces::msg::MaskPrediction::_category_id_type arg)
  {
    msg_.category_id = std::move(arg);
    return Init_MaskPrediction_prompt_type(msg_);
  }

private:
  ::benchmark_interfaces::msg::MaskPrediction msg_;
};

class Init_MaskPrediction_annotation_id
{
public:
  Init_MaskPrediction_annotation_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MaskPrediction_category_id annotation_id(::benchmark_interfaces::msg::MaskPrediction::_annotation_id_type arg)
  {
    msg_.annotation_id = std::move(arg);
    return Init_MaskPrediction_category_id(msg_);
  }

private:
  ::benchmark_interfaces::msg::MaskPrediction msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::benchmark_interfaces::msg::MaskPrediction>()
{
  return benchmark_interfaces::msg::builder::Init_MaskPrediction_annotation_id();
}

}  // namespace benchmark_interfaces

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__MASK_PREDICTION__BUILDER_HPP_
