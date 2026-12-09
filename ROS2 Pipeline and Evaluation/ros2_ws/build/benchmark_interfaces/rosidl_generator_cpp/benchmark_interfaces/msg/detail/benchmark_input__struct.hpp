// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from benchmark_interfaces:msg/BenchmarkInput.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/benchmark_input.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_INPUT__STRUCT_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_INPUT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_buffer/buffer.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'image'
#include "sensor_msgs/msg/detail/image__struct.hpp"
// Member 'prompts'
#include "benchmark_interfaces/msg/detail/segmentation_prompt__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__benchmark_interfaces__msg__BenchmarkInput __attribute__((deprecated))
#else
# define DEPRECATED__benchmark_interfaces__msg__BenchmarkInput __declspec(deprecated)
#endif

namespace benchmark_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct BenchmarkInput_
{
  using Type = BenchmarkInput_<ContainerAllocator>;

  explicit BenchmarkInput_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : image(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->run_id = "";
      this->model_name = "";
      this->sequence_id = 0ull;
      this->image_id = 0ull;
      this->t0_ns = 0ull;
    }
  }

  explicit BenchmarkInput_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : run_id(_alloc),
    model_name(_alloc),
    image(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->run_id = "";
      this->model_name = "";
      this->sequence_id = 0ull;
      this->image_id = 0ull;
      this->t0_ns = 0ull;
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
  using _t0_ns_type =
    uint64_t;
  _t0_ns_type t0_ns;
  using _image_type =
    sensor_msgs::msg::Image_<ContainerAllocator>;
  _image_type image;
  using _prompts_type =
    std::vector<benchmark_interfaces::msg::SegmentationPrompt_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<benchmark_interfaces::msg::SegmentationPrompt_<ContainerAllocator>>>;
  _prompts_type prompts;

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
  Type & set__t0_ns(
    const uint64_t & _arg)
  {
    this->t0_ns = _arg;
    return *this;
  }
  Type & set__image(
    const sensor_msgs::msg::Image_<ContainerAllocator> & _arg)
  {
    this->image = _arg;
    return *this;
  }
  Type & set__prompts(
    const std::vector<benchmark_interfaces::msg::SegmentationPrompt_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<benchmark_interfaces::msg::SegmentationPrompt_<ContainerAllocator>>> & _arg)
  {
    this->prompts = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    benchmark_interfaces::msg::BenchmarkInput_<ContainerAllocator> *;
  using ConstRawPtr =
    const benchmark_interfaces::msg::BenchmarkInput_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<benchmark_interfaces::msg::BenchmarkInput_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<benchmark_interfaces::msg::BenchmarkInput_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      benchmark_interfaces::msg::BenchmarkInput_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<benchmark_interfaces::msg::BenchmarkInput_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      benchmark_interfaces::msg::BenchmarkInput_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<benchmark_interfaces::msg::BenchmarkInput_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<benchmark_interfaces::msg::BenchmarkInput_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<benchmark_interfaces::msg::BenchmarkInput_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__benchmark_interfaces__msg__BenchmarkInput
    std::shared_ptr<benchmark_interfaces::msg::BenchmarkInput_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__benchmark_interfaces__msg__BenchmarkInput
    std::shared_ptr<benchmark_interfaces::msg::BenchmarkInput_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BenchmarkInput_ & other) const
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
    if (this->t0_ns != other.t0_ns) {
      return false;
    }
    if (this->image != other.image) {
      return false;
    }
    if (this->prompts != other.prompts) {
      return false;
    }
    return true;
  }
  bool operator!=(const BenchmarkInput_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BenchmarkInput_

// alias to use template instance with default allocator
using BenchmarkInput =
  benchmark_interfaces::msg::BenchmarkInput_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace benchmark_interfaces

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__BENCHMARK_INPUT__STRUCT_HPP_
