// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from benchmark_interfaces:msg/BenchmarkStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/benchmark_status.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_STATUS__STRUCT_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_buffer/buffer.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__benchmark_interfaces__msg__BenchmarkStatus __attribute__((deprecated))
#else
# define DEPRECATED__benchmark_interfaces__msg__BenchmarkStatus __declspec(deprecated)
#endif

namespace benchmark_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct BenchmarkStatus_
{
  using Type = BenchmarkStatus_<ContainerAllocator>;

  explicit BenchmarkStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->run_id = "";
      this->model_name = "";
      this->component = "";
      this->state = "";
      this->message = "";
      this->total_frames = 0ul;
      this->completed_frames = 0ul;
      this->failed_frames = 0ul;
    }
  }

  explicit BenchmarkStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : run_id(_alloc),
    model_name(_alloc),
    component(_alloc),
    state(_alloc),
    message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->run_id = "";
      this->model_name = "";
      this->component = "";
      this->state = "";
      this->message = "";
      this->total_frames = 0ul;
      this->completed_frames = 0ul;
      this->failed_frames = 0ul;
    }
  }

  // field types and members
  using _run_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _run_id_type run_id;
  using _model_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _model_name_type model_name;
  using _component_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _component_type component;
  using _state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _state_type state;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;
  using _total_frames_type =
    uint32_t;
  _total_frames_type total_frames;
  using _completed_frames_type =
    uint32_t;
  _completed_frames_type completed_frames;
  using _failed_frames_type =
    uint32_t;
  _failed_frames_type failed_frames;

  // setters for named parameter idiom
  Type & set__run_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->run_id = _arg;
    return *this;
  }
  Type & set__model_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->model_name = _arg;
    return *this;
  }
  Type & set__component(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->component = _arg;
    return *this;
  }
  Type & set__state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->state = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }
  Type & set__total_frames(
    const uint32_t & _arg)
  {
    this->total_frames = _arg;
    return *this;
  }
  Type & set__completed_frames(
    const uint32_t & _arg)
  {
    this->completed_frames = _arg;
    return *this;
  }
  Type & set__failed_frames(
    const uint32_t & _arg)
  {
    this->failed_frames = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    benchmark_interfaces::msg::BenchmarkStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const benchmark_interfaces::msg::BenchmarkStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<benchmark_interfaces::msg::BenchmarkStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<benchmark_interfaces::msg::BenchmarkStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      benchmark_interfaces::msg::BenchmarkStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<benchmark_interfaces::msg::BenchmarkStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      benchmark_interfaces::msg::BenchmarkStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<benchmark_interfaces::msg::BenchmarkStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<benchmark_interfaces::msg::BenchmarkStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<benchmark_interfaces::msg::BenchmarkStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__benchmark_interfaces__msg__BenchmarkStatus
    std::shared_ptr<benchmark_interfaces::msg::BenchmarkStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__benchmark_interfaces__msg__BenchmarkStatus
    std::shared_ptr<benchmark_interfaces::msg::BenchmarkStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BenchmarkStatus_ & other) const
  {
    if (this->run_id != other.run_id) {
      return false;
    }
    if (this->model_name != other.model_name) {
      return false;
    }
    if (this->component != other.component) {
      return false;
    }
    if (this->state != other.state) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    if (this->total_frames != other.total_frames) {
      return false;
    }
    if (this->completed_frames != other.completed_frames) {
      return false;
    }
    if (this->failed_frames != other.failed_frames) {
      return false;
    }
    return true;
  }
  bool operator!=(const BenchmarkStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BenchmarkStatus_

// alias to use template instance with default allocator
using BenchmarkStatus =
  benchmark_interfaces::msg::BenchmarkStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace benchmark_interfaces

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_STATUS__STRUCT_HPP_
