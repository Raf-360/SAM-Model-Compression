// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from benchmark_interfaces:msg/BenchmarkInput.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/benchmark_input.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_INPUT__BUILDER_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_INPUT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "benchmark_interfaces/msg/detail/benchmark_input__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace benchmark_interfaces
{

namespace msg
{

namespace builder
{

class Init_BenchmarkInput_prompts
{
public:
  explicit Init_BenchmarkInput_prompts(::benchmark_interfaces::msg::BenchmarkInput & msg)
  : msg_(msg)
  {}
  ::benchmark_interfaces::msg::BenchmarkInput prompts(::benchmark_interfaces::msg::BenchmarkInput::_prompts_type arg)
  {
    msg_.prompts = std::move(arg);
    return std::move(msg_);
  }

private:
  ::benchmark_interfaces::msg::BenchmarkInput msg_;
};

class Init_BenchmarkInput_image
{
public:
  explicit Init_BenchmarkInput_image(::benchmark_interfaces::msg::BenchmarkInput & msg)
  : msg_(msg)
  {}
  Init_BenchmarkInput_prompts image(::benchmark_interfaces::msg::BenchmarkInput::_image_type arg)
  {
    msg_.image = std::move(arg);
    return Init_BenchmarkInput_prompts(msg_);
  }

private:
  ::benchmark_interfaces::msg::BenchmarkInput msg_;
};

class Init_BenchmarkInput_t0_ns
{
public:
  explicit Init_BenchmarkInput_t0_ns(::benchmark_interfaces::msg::BenchmarkInput & msg)
  : msg_(msg)
  {}
  Init_BenchmarkInput_image t0_ns(::benchmark_interfaces::msg::BenchmarkInput::_t0_ns_type arg)
  {
    msg_.t0_ns = std::move(arg);
    return Init_BenchmarkInput_image(msg_);
  }

private:
  ::benchmark_interfaces::msg::BenchmarkInput msg_;
};

class Init_BenchmarkInput_image_id
{
public:
  explicit Init_BenchmarkInput_image_id(::benchmark_interfaces::msg::BenchmarkInput & msg)
  : msg_(msg)
  {}
  Init_BenchmarkInput_t0_ns image_id(::benchmark_interfaces::msg::BenchmarkInput::_image_id_type arg)
  {
    msg_.image_id = std::move(arg);
    return Init_BenchmarkInput_t0_ns(msg_);
  }

private:
  ::benchmark_interfaces::msg::BenchmarkInput msg_;
};

class Init_BenchmarkInput_sequence_id
{
public:
  explicit Init_BenchmarkInput_sequence_id(::benchmark_interfaces::msg::BenchmarkInput & msg)
  : msg_(msg)
  {}
  Init_BenchmarkInput_image_id sequence_id(::benchmark_interfaces::msg::BenchmarkInput::_sequence_id_type arg)
  {
    msg_.sequence_id = std::move(arg);
    return Init_BenchmarkInput_image_id(msg_);
  }

private:
  ::benchmark_interfaces::msg::BenchmarkInput msg_;
};

class Init_BenchmarkInput_model_name
{
public:
  explicit Init_BenchmarkInput_model_name(::benchmark_interfaces::msg::BenchmarkInput & msg)
  : msg_(msg)
  {}
  Init_BenchmarkInput_sequence_id model_name(::benchmark_interfaces::msg::BenchmarkInput::_model_name_type arg)
  {
    msg_.model_name = std::move(arg);
    return Init_BenchmarkInput_sequence_id(msg_);
  }

private:
  ::benchmark_interfaces::msg::BenchmarkInput msg_;
};

class Init_BenchmarkInput_run_id
{
public:
  Init_BenchmarkInput_run_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BenchmarkInput_model_name run_id(::benchmark_interfaces::msg::BenchmarkInput::_run_id_type arg)
  {
    msg_.run_id = std::move(arg);
    return Init_BenchmarkInput_model_name(msg_);
  }

private:
  ::benchmark_interfaces::msg::BenchmarkInput msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::benchmark_interfaces::msg::BenchmarkInput>()
{
  return benchmark_interfaces::msg::builder::Init_BenchmarkInput_run_id();
}

}  // namespace benchmark_interfaces

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_INPUT__BUILDER_HPP_
