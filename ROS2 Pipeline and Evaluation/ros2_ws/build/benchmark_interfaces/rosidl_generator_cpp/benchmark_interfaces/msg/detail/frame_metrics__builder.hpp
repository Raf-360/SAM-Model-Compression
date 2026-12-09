// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from benchmark_interfaces:msg/FrameMetrics.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/frame_metrics.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_METRICS__BUILDER_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_METRICS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "benchmark_interfaces/msg/detail/frame_metrics__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace benchmark_interfaces
{

namespace msg
{

namespace builder
{

class Init_FrameMetrics_status
{
public:
  explicit Init_FrameMetrics_status(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  ::benchmark_interfaces::msg::FrameMetrics status(::benchmark_interfaces::msg::FrameMetrics::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_failed_prompts
{
public:
  explicit Init_FrameMetrics_failed_prompts(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_status failed_prompts(::benchmark_interfaces::msg::FrameMetrics::_failed_prompts_type arg)
  {
    msg_.failed_prompts = std::move(arg);
    return Init_FrameMetrics_status(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_successful_prompts
{
public:
  explicit Init_FrameMetrics_successful_prompts(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_failed_prompts successful_prompts(::benchmark_interfaces::msg::FrameMetrics::_successful_prompts_type arg)
  {
    msg_.successful_prompts = std::move(arg);
    return Init_FrameMetrics_failed_prompts(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_expected_prompts
{
public:
  explicit Init_FrameMetrics_expected_prompts(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_successful_prompts expected_prompts(::benchmark_interfaces::msg::FrameMetrics::_expected_prompts_type arg)
  {
    msg_.expected_prompts = std::move(arg);
    return Init_FrameMetrics_successful_prompts(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_evaluation_latency_ms
{
public:
  explicit Init_FrameMetrics_evaluation_latency_ms(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_expected_prompts evaluation_latency_ms(::benchmark_interfaces::msg::FrameMetrics::_evaluation_latency_ms_type arg)
  {
    msg_.evaluation_latency_ms = std::move(arg);
    return Init_FrameMetrics_expected_prompts(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_end_to_end_latency_ms
{
public:
  explicit Init_FrameMetrics_end_to_end_latency_ms(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_evaluation_latency_ms end_to_end_latency_ms(::benchmark_interfaces::msg::FrameMetrics::_end_to_end_latency_ms_type arg)
  {
    msg_.end_to_end_latency_ms = std::move(arg);
    return Init_FrameMetrics_evaluation_latency_ms(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_output_latency_ms
{
public:
  explicit Init_FrameMetrics_output_latency_ms(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_end_to_end_latency_ms output_latency_ms(::benchmark_interfaces::msg::FrameMetrics::_output_latency_ms_type arg)
  {
    msg_.output_latency_ms = std::move(arg);
    return Init_FrameMetrics_end_to_end_latency_ms(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_inference_latency_ms
{
public:
  explicit Init_FrameMetrics_inference_latency_ms(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_output_latency_ms inference_latency_ms(::benchmark_interfaces::msg::FrameMetrics::_inference_latency_ms_type arg)
  {
    msg_.inference_latency_ms = std::move(arg);
    return Init_FrameMetrics_output_latency_ms(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_input_latency_ms
{
public:
  explicit Init_FrameMetrics_input_latency_ms(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_inference_latency_ms input_latency_ms(::benchmark_interfaces::msg::FrameMetrics::_input_latency_ms_type arg)
  {
    msg_.input_latency_ms = std::move(arg);
    return Init_FrameMetrics_inference_latency_ms(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_decoder_total_ms
{
public:
  explicit Init_FrameMetrics_decoder_total_ms(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_input_latency_ms decoder_total_ms(::benchmark_interfaces::msg::FrameMetrics::_decoder_total_ms_type arg)
  {
    msg_.decoder_total_ms = std::move(arg);
    return Init_FrameMetrics_input_latency_ms(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_encoder_ms
{
public:
  explicit Init_FrameMetrics_encoder_ms(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_decoder_total_ms encoder_ms(::benchmark_interfaces::msg::FrameMetrics::_encoder_ms_type arg)
  {
    msg_.encoder_ms = std::move(arg);
    return Init_FrameMetrics_decoder_total_ms(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_t4_ns
{
public:
  explicit Init_FrameMetrics_t4_ns(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_encoder_ms t4_ns(::benchmark_interfaces::msg::FrameMetrics::_t4_ns_type arg)
  {
    msg_.t4_ns = std::move(arg);
    return Init_FrameMetrics_encoder_ms(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_t3_ns
{
public:
  explicit Init_FrameMetrics_t3_ns(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_t4_ns t3_ns(::benchmark_interfaces::msg::FrameMetrics::_t3_ns_type arg)
  {
    msg_.t3_ns = std::move(arg);
    return Init_FrameMetrics_t4_ns(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_t2_ns
{
public:
  explicit Init_FrameMetrics_t2_ns(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_t3_ns t2_ns(::benchmark_interfaces::msg::FrameMetrics::_t2_ns_type arg)
  {
    msg_.t2_ns = std::move(arg);
    return Init_FrameMetrics_t3_ns(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_t1_ns
{
public:
  explicit Init_FrameMetrics_t1_ns(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_t2_ns t1_ns(::benchmark_interfaces::msg::FrameMetrics::_t1_ns_type arg)
  {
    msg_.t1_ns = std::move(arg);
    return Init_FrameMetrics_t2_ns(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_t0_ns
{
public:
  explicit Init_FrameMetrics_t0_ns(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_t1_ns t0_ns(::benchmark_interfaces::msg::FrameMetrics::_t0_ns_type arg)
  {
    msg_.t0_ns = std::move(arg);
    return Init_FrameMetrics_t1_ns(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_image_id
{
public:
  explicit Init_FrameMetrics_image_id(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_t0_ns image_id(::benchmark_interfaces::msg::FrameMetrics::_image_id_type arg)
  {
    msg_.image_id = std::move(arg);
    return Init_FrameMetrics_t0_ns(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_sequence_id
{
public:
  explicit Init_FrameMetrics_sequence_id(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_image_id sequence_id(::benchmark_interfaces::msg::FrameMetrics::_sequence_id_type arg)
  {
    msg_.sequence_id = std::move(arg);
    return Init_FrameMetrics_image_id(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_model_name
{
public:
  explicit Init_FrameMetrics_model_name(::benchmark_interfaces::msg::FrameMetrics & msg)
  : msg_(msg)
  {}
  Init_FrameMetrics_sequence_id model_name(::benchmark_interfaces::msg::FrameMetrics::_model_name_type arg)
  {
    msg_.model_name = std::move(arg);
    return Init_FrameMetrics_sequence_id(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

class Init_FrameMetrics_run_id
{
public:
  Init_FrameMetrics_run_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FrameMetrics_model_name run_id(::benchmark_interfaces::msg::FrameMetrics::_run_id_type arg)
  {
    msg_.run_id = std::move(arg);
    return Init_FrameMetrics_model_name(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameMetrics msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::benchmark_interfaces::msg::FrameMetrics>()
{
  return benchmark_interfaces::msg::builder::Init_FrameMetrics_run_id();
}

}  // namespace benchmark_interfaces

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_METRICS__BUILDER_HPP_
