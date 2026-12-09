// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from benchmark_interfaces:msg/FrameDone.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/frame_done.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_DONE__STRUCT_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_DONE__STRUCT_HPP_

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
# define DEPRECATED__benchmark_interfaces__msg__FrameDone __attribute__((deprecated))
#else
# define DEPRECATED__benchmark_interfaces__msg__FrameDone __declspec(deprecated)
#endif

namespace benchmark_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct FrameDone_
{
  using Type = FrameDone_<ContainerAllocator>;

  explicit FrameDone_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->run_id = "";
      this->model_name = "";
      this->sequence_id = 0ull;
      this->image_id = 0ull;
      this->status = "";
      this->error_message = "";
      this->expected_prompts = 0ul;
      this->successful_prompts = 0ul;
      this->failed_prompts = 0ul;
      this->t4_ns = 0ull;
    }
  }

  explicit FrameDone_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : run_id(_alloc),
    model_name(_alloc),
    status(_alloc),
    error_message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->run_id = "";
      this->model_name = "";
      this->sequence_id = 0ull;
      this->image_id = 0ull;
      this->status = "";
      this->error_message = "";
      this->expected_prompts = 0ul;
      this->successful_prompts = 0ul;
      this->failed_prompts = 0ul;
      this->t4_ns = 0ull;
    }
  }

  // field types and members
  using _run_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _run_id_type run_id;
  using _model_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _model_name_type model_name;
  using _sequence_id_type =
    uint64_t;
  _sequence_id_type sequence_id;
  using _image_id_type =
    uint64_t;
  _image_id_type image_id;
  using _status_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _status_type status;
  using _error_message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _error_message_type error_message;
  using _expected_prompts_type =
    uint32_t;
  _expected_prompts_type expected_prompts;
  using _successful_prompts_type =
    uint32_t;
  _successful_prompts_type successful_prompts;
  using _failed_prompts_type =
    uint32_t;
  _failed_prompts_type failed_prompts;
  using _t4_ns_type =
    uint64_t;
  _t4_ns_type t4_ns;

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
  Type & set__sequence_id(
    const uint64_t & _arg)
  {
    this->sequence_id = _arg;
    return *this;
  }
  Type & set__image_id(
    const uint64_t & _arg)
  {
    this->image_id = _arg;
    return *this;
  }
  Type & set__status(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__error_message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->error_message = _arg;
    return *this;
  }
  Type & set__expected_prompts(
    const uint32_t & _arg)
  {
    this->expected_prompts = _arg;
    return *this;
  }
  Type & set__successful_prompts(
    const uint32_t & _arg)
  {
    this->successful_prompts = _arg;
    return *this;
  }
  Type & set__failed_prompts(
    const uint32_t & _arg)
  {
    this->failed_prompts = _arg;
    return *this;
  }
  Type & set__t4_ns(
    const uint64_t & _arg)
  {
    this->t4_ns = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    benchmark_interfaces::msg::FrameDone_<ContainerAllocator> *;
  using ConstRawPtr =
    const benchmark_interfaces::msg::FrameDone_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<benchmark_interfaces::msg::FrameDone_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<benchmark_interfaces::msg::FrameDone_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      benchmark_interfaces::msg::FrameDone_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<benchmark_interfaces::msg::FrameDone_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      benchmark_interfaces::msg::FrameDone_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<benchmark_interfaces::msg::FrameDone_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<benchmark_interfaces::msg::FrameDone_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<benchmark_interfaces::msg::FrameDone_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__benchmark_interfaces__msg__FrameDone
    std::shared_ptr<benchmark_interfaces::msg::FrameDone_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__benchmark_interfaces__msg__FrameDone
    std::shared_ptr<benchmark_interfaces::msg::FrameDone_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FrameDone_ & other) const
  {
    if (this->run_id != other.run_id) {
      return false;
    }
    if (this->model_name != other.model_name) {
      return false;
    }
    if (this->sequence_id != other.sequence_id) {
      return false;
    }
    if (this->image_id != other.image_id) {
      return false;
    }
    if (this->status != other.status) {
      return false;
    }
    if (this->error_message != other.error_message) {
      return false;
    }
    if (this->expected_prompts != other.expected_prompts) {
      return false;
    }
    if (this->successful_prompts != other.successful_prompts) {
      return false;
    }
    if (this->failed_prompts != other.failed_prompts) {
      return false;
    }
    if (this->t4_ns != other.t4_ns) {
      return false;
    }
    return true;
  }
  bool operator!=(const FrameDone_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FrameDone_

// alias to use template instance with default allocator
using FrameDone =
  benchmark_interfaces::msg::FrameDone_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace benchmark_interfaces

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_DONE__STRUCT_HPP_
