// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from benchmark_interfaces:msg/SegmentationResult.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/segmentation_result.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_RESULT__BUILDER_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_RESULT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "benchmark_interfaces/msg/detail/segmentation_result__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace benchmark_interfaces
{

namespace msg
{

namespace builder
{

class Init_SegmentationResult_predictions
{
public:
  explicit Init_SegmentationResult_predictions(::benchmark_interfaces::msg::SegmentationResult & msg)
  : msg_(msg)
  {}
  ::benchmark_interfaces::msg::SegmentationResult predictions(::benchmark_interfaces::msg::SegmentationResult::_predictions_type arg)
  {
    msg_.predictions = std::move(arg);
    return std::move(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationResult msg_;
};

class Init_SegmentationResult_error_message
{
public:
  explicit Init_SegmentationResult_error_message(::benchmark_interfaces::msg::SegmentationResult & msg)
  : msg_(msg)
  {}
  Init_SegmentationResult_predictions error_message(::benchmark_interfaces::msg::SegmentationResult::_error_message_type arg)
  {
    msg_.error_message = std::move(arg);
    return Init_SegmentationResult_predictions(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationResult msg_;
};

class Init_SegmentationResult_encoder_success
{
public:
  explicit Init_SegmentationResult_encoder_success(::benchmark_interfaces::msg::SegmentationResult & msg)
  : msg_(msg)
  {}
  Init_SegmentationResult_error_message encoder_success(::benchmark_interfaces::msg::SegmentationResult::_encoder_success_type arg)
  {
    msg_.encoder_success = std::move(arg);
    return Init_SegmentationResult_error_message(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationResult msg_;
};

class Init_SegmentationResult_encoder_ms
{
public:
  explicit Init_SegmentationResult_encoder_ms(::benchmark_interfaces::msg::SegmentationResult & msg)
  : msg_(msg)
  {}
  Init_SegmentationResult_encoder_success encoder_ms(::benchmark_interfaces::msg::SegmentationResult::_encoder_ms_type arg)
  {
    msg_.encoder_ms = std::move(arg);
    return Init_SegmentationResult_encoder_success(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationResult msg_;
};

class Init_SegmentationResult_t2_ns
{
public:
  explicit Init_SegmentationResult_t2_ns(::benchmark_interfaces::msg::SegmentationResult & msg)
  : msg_(msg)
  {}
  Init_SegmentationResult_encoder_ms t2_ns(::benchmark_interfaces::msg::SegmentationResult::_t2_ns_type arg)
  {
    msg_.t2_ns = std::move(arg);
    return Init_SegmentationResult_encoder_ms(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationResult msg_;
};

class Init_SegmentationResult_t1_ns
{
public:
  explicit Init_SegmentationResult_t1_ns(::benchmark_interfaces::msg::SegmentationResult & msg)
  : msg_(msg)
  {}
  Init_SegmentationResult_t2_ns t1_ns(::benchmark_interfaces::msg::SegmentationResult::_t1_ns_type arg)
  {
    msg_.t1_ns = std::move(arg);
    return Init_SegmentationResult_t2_ns(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationResult msg_;
};

class Init_SegmentationResult_t0_ns
{
public:
  explicit Init_SegmentationResult_t0_ns(::benchmark_interfaces::msg::SegmentationResult & msg)
  : msg_(msg)
  {}
  Init_SegmentationResult_t1_ns t0_ns(::benchmark_interfaces::msg::SegmentationResult::_t0_ns_type arg)
  {
    msg_.t0_ns = std::move(arg);
    return Init_SegmentationResult_t1_ns(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationResult msg_;
};

class Init_SegmentationResult_image_id
{
public:
  explicit Init_SegmentationResult_image_id(::benchmark_interfaces::msg::SegmentationResult & msg)
  : msg_(msg)
  {}
  Init_SegmentationResult_t0_ns image_id(::benchmark_interfaces::msg::SegmentationResult::_image_id_type arg)
  {
    msg_.image_id = std::move(arg);
    return Init_SegmentationResult_t0_ns(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationResult msg_;
};

class Init_SegmentationResult_sequence_id
{
public:
  explicit Init_SegmentationResult_sequence_id(::benchmark_interfaces::msg::SegmentationResult & msg)
  : msg_(msg)
  {}
  Init_SegmentationResult_image_id sequence_id(::benchmark_interfaces::msg::SegmentationResult::_sequence_id_type arg)
  {
    msg_.sequence_id = std::move(arg);
    return Init_SegmentationResult_image_id(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationResult msg_;
};

class Init_SegmentationResult_model_name
{
public:
  explicit Init_SegmentationResult_model_name(::benchmark_interfaces::msg::SegmentationResult & msg)
  : msg_(msg)
  {}
  Init_SegmentationResult_sequence_id model_name(::benchmark_interfaces::msg::SegmentationResult::_model_name_type arg)
  {
    msg_.model_name = std::move(arg);
    return Init_SegmentationResult_sequence_id(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationResult msg_;
};

class Init_SegmentationResult_run_id
{
public:
  Init_SegmentationResult_run_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SegmentationResult_model_name run_id(::benchmark_interfaces::msg::SegmentationResult::_run_id_type arg)
  {
    msg_.run_id = std::move(arg);
    return Init_SegmentationResult_model_name(msg_);
  }

private:
  ::benchmark_interfaces::msg::SegmentationResult msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::benchmark_interfaces::msg::SegmentationResult>()
{
  return benchmark_interfaces::msg::builder::Init_SegmentationResult_run_id();
}

}  // namespace benchmark_interfaces

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_RESULT__BUILDER_HPP_
