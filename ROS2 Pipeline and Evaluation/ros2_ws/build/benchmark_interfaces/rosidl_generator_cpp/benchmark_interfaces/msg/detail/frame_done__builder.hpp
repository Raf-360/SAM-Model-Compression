// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from benchmark_interfaces:msg/FrameDone.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/frame_done.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_DONE__BUILDER_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_DONE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "benchmark_interfaces/msg/detail/frame_done__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace benchmark_interfaces
{

namespace msg
{

namespace builder
{

class Init_FrameDone_t4_ns
{
public:
  explicit Init_FrameDone_t4_ns(::benchmark_interfaces::msg::FrameDone & msg)
  : msg_(msg)
  {}
  ::benchmark_interfaces::msg::FrameDone t4_ns(::benchmark_interfaces::msg::FrameDone::_t4_ns_type arg)
  {
    msg_.t4_ns = std::move(arg);
    return std::move(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameDone msg_;
};

class Init_FrameDone_failed_prompts
{
public:
  explicit Init_FrameDone_failed_prompts(::benchmark_interfaces::msg::FrameDone & msg)
  : msg_(msg)
  {}
  Init_FrameDone_t4_ns failed_prompts(::benchmark_interfaces::msg::FrameDone::_failed_prompts_type arg)
  {
    msg_.failed_prompts = std::move(arg);
    return Init_FrameDone_t4_ns(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameDone msg_;
};

class Init_FrameDone_successful_prompts
{
public:
  explicit Init_FrameDone_successful_prompts(::benchmark_interfaces::msg::FrameDone & msg)
  : msg_(msg)
  {}
  Init_FrameDone_failed_prompts successful_prompts(::benchmark_interfaces::msg::FrameDone::_successful_prompts_type arg)
  {
    msg_.successful_prompts = std::move(arg);
    return Init_FrameDone_failed_prompts(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameDone msg_;
};

class Init_FrameDone_expected_prompts
{
public:
  explicit Init_FrameDone_expected_prompts(::benchmark_interfaces::msg::FrameDone & msg)
  : msg_(msg)
  {}
  Init_FrameDone_successful_prompts expected_prompts(::benchmark_interfaces::msg::FrameDone::_expected_prompts_type arg)
  {
    msg_.expected_prompts = std::move(arg);
    return Init_FrameDone_successful_prompts(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameDone msg_;
};

class Init_FrameDone_error_message
{
public:
  explicit Init_FrameDone_error_message(::benchmark_interfaces::msg::FrameDone & msg)
  : msg_(msg)
  {}
  Init_FrameDone_expected_prompts error_message(::benchmark_interfaces::msg::FrameDone::_error_message_type arg)
  {
    msg_.error_message = std::move(arg);
    return Init_FrameDone_expected_prompts(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameDone msg_;
};

class Init_FrameDone_status
{
public:
  explicit Init_FrameDone_status(::benchmark_interfaces::msg::FrameDone & msg)
  : msg_(msg)
  {}
  Init_FrameDone_error_message status(::benchmark_interfaces::msg::FrameDone::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_FrameDone_error_message(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameDone msg_;
};

class Init_FrameDone_image_id
{
public:
  explicit Init_FrameDone_image_id(::benchmark_interfaces::msg::FrameDone & msg)
  : msg_(msg)
  {}
  Init_FrameDone_status image_id(::benchmark_interfaces::msg::FrameDone::_image_id_type arg)
  {
    msg_.image_id = std::move(arg);
    return Init_FrameDone_status(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameDone msg_;
};

class Init_FrameDone_sequence_id
{
public:
  explicit Init_FrameDone_sequence_id(::benchmark_interfaces::msg::FrameDone & msg)
  : msg_(msg)
  {}
  Init_FrameDone_image_id sequence_id(::benchmark_interfaces::msg::FrameDone::_sequence_id_type arg)
  {
    msg_.sequence_id = std::move(arg);
    return Init_FrameDone_image_id(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameDone msg_;
};

class Init_FrameDone_model_name
{
public:
  explicit Init_FrameDone_model_name(::benchmark_interfaces::msg::FrameDone & msg)
  : msg_(msg)
  {}
  Init_FrameDone_sequence_id model_name(::benchmark_interfaces::msg::FrameDone::_model_name_type arg)
  {
    msg_.model_name = std::move(arg);
    return Init_FrameDone_sequence_id(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameDone msg_;
};

class Init_FrameDone_run_id
{
public:
  Init_FrameDone_run_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FrameDone_model_name run_id(::benchmark_interfaces::msg::FrameDone::_run_id_type arg)
  {
    msg_.run_id = std::move(arg);
    return Init_FrameDone_model_name(msg_);
  }

private:
  ::benchmark_interfaces::msg::FrameDone msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::benchmark_interfaces::msg::FrameDone>()
{
  return benchmark_interfaces::msg::builder::Init_FrameDone_run_id();
}

}  // namespace benchmark_interfaces

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_DONE__BUILDER_HPP_
