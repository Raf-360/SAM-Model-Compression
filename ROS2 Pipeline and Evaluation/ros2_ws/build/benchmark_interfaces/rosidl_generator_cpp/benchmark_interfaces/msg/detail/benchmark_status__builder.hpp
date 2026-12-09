// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from benchmark_interfaces:msg/BenchmarkStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/benchmark_status.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_STATUS__BUILDER_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "benchmark_interfaces/msg/detail/benchmark_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace benchmark_interfaces
{

namespace msg
{

namespace builder
{

class Init_BenchmarkStatus_failed_frames
{
public:
  explicit Init_BenchmarkStatus_failed_frames(::benchmark_interfaces::msg::BenchmarkStatus & msg)
  : msg_(msg)
  {}
  ::benchmark_interfaces::msg::BenchmarkStatus failed_frames(::benchmark_interfaces::msg::BenchmarkStatus::_failed_frames_type arg)
  {
    msg_.failed_frames = std::move(arg);
    return std::move(msg_);
  }

private:
  ::benchmark_interfaces::msg::BenchmarkStatus msg_;
};

class Init_BenchmarkStatus_completed_frames
{
public:
  explicit Init_BenchmarkStatus_completed_frames(::benchmark_interfaces::msg::BenchmarkStatus & msg)
  : msg_(msg)
  {}
  Init_BenchmarkStatus_failed_frames completed_frames(::benchmark_interfaces::msg::BenchmarkStatus::_completed_frames_type arg)
  {
    msg_.completed_frames = std::move(arg);
    return Init_BenchmarkStatus_failed_frames(msg_);
  }

private:
  ::benchmark_interfaces::msg::BenchmarkStatus msg_;
};

class Init_BenchmarkStatus_total_frames
{
public:
  explicit Init_BenchmarkStatus_total_frames(::benchmark_interfaces::msg::BenchmarkStatus & msg)
  : msg_(msg)
  {}
  Init_BenchmarkStatus_completed_frames total_frames(::benchmark_interfaces::msg::BenchmarkStatus::_total_frames_type arg)
  {
    msg_.total_frames = std::move(arg);
    return Init_BenchmarkStatus_completed_frames(msg_);
  }

private:
  ::benchmark_interfaces::msg::BenchmarkStatus msg_;
};

class Init_BenchmarkStatus_message
{
public:
  explicit Init_BenchmarkStatus_message(::benchmark_interfaces::msg::BenchmarkStatus & msg)
  : msg_(msg)
  {}
  Init_BenchmarkStatus_total_frames message(::benchmark_interfaces::msg::BenchmarkStatus::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_BenchmarkStatus_total_frames(msg_);
  }

private:
  ::benchmark_interfaces::msg::BenchmarkStatus msg_;
};

class Init_BenchmarkStatus_state
{
public:
  explicit Init_BenchmarkStatus_state(::benchmark_interfaces::msg::BenchmarkStatus & msg)
  : msg_(msg)
  {}
  Init_BenchmarkStatus_message state(::benchmark_interfaces::msg::BenchmarkStatus::_state_type arg)
  {
    msg_.state = std::move(arg);
    return Init_BenchmarkStatus_message(msg_);
  }

private:
  ::benchmark_interfaces::msg::BenchmarkStatus msg_;
};

class Init_BenchmarkStatus_component
{
public:
  explicit Init_BenchmarkStatus_component(::benchmark_interfaces::msg::BenchmarkStatus & msg)
  : msg_(msg)
  {}
  Init_BenchmarkStatus_state component(::benchmark_interfaces::msg::BenchmarkStatus::_component_type arg)
  {
    msg_.component = std::move(arg);
    return Init_BenchmarkStatus_state(msg_);
  }

private:
  ::benchmark_interfaces::msg::BenchmarkStatus msg_;
};

class Init_BenchmarkStatus_model_name
{
public:
  explicit Init_BenchmarkStatus_model_name(::benchmark_interfaces::msg::BenchmarkStatus & msg)
  : msg_(msg)
  {}
  Init_BenchmarkStatus_component model_name(::benchmark_interfaces::msg::BenchmarkStatus::_model_name_type arg)
  {
    msg_.model_name = std::move(arg);
    return Init_BenchmarkStatus_component(msg_);
  }

private:
  ::benchmark_interfaces::msg::BenchmarkStatus msg_;
};

class Init_BenchmarkStatus_run_id
{
public:
  Init_BenchmarkStatus_run_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BenchmarkStatus_model_name run_id(::benchmark_interfaces::msg::BenchmarkStatus::_run_id_type arg)
  {
    msg_.run_id = std::move(arg);
    return Init_BenchmarkStatus_model_name(msg_);
  }

private:
  ::benchmark_interfaces::msg::BenchmarkStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::benchmark_interfaces::msg::BenchmarkStatus>()
{
  return benchmark_interfaces::msg::builder::Init_BenchmarkStatus_run_id();
}

}  // namespace benchmark_interfaces

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_STATUS__BUILDER_HPP_
