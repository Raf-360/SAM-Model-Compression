// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from benchmark_interfaces:msg/MaskPrediction.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/mask_prediction.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__MASK_PREDICTION__STRUCT_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__MASK_PREDICTION__STRUCT_HPP_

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
// Member 'mask'
#include "sensor_msgs/msg/detail/image__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__benchmark_interfaces__msg__MaskPrediction __attribute__((deprecated))
#else
# define DEPRECATED__benchmark_interfaces__msg__MaskPrediction __declspec(deprecated)
#endif

namespace benchmark_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MaskPrediction_
{
  using Type = MaskPrediction_<ContainerAllocator>;

  explicit MaskPrediction_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : mask(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->annotation_id = 0ull;
      this->category_id = 0ul;
      this->prompt_type = "";
      this->success = false;
      this->error_message = "";
      this->confidence = 0.0f;
      this->selected_candidate = 0l;
      this->decoder_ms = 0.0;
    }
  }

  explicit MaskPrediction_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : prompt_type(_alloc),
    error_message(_alloc),
    mask(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->annotation_id = 0ull;
      this->category_id = 0ul;
      this->prompt_type = "";
      this->success = false;
      this->error_message = "";
      this->confidence = 0.0f;
      this->selected_candidate = 0l;
      this->decoder_ms = 0.0;
    }
  }

  // field types and members
  using _annotation_id_type =
    uint64_t;
  _annotation_id_type annotation_id;
  using _category_id_type =
    uint32_t;
  _category_id_type category_id;
  using _prompt_type_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _prompt_type_type prompt_type;
  using _success_type =
    bool;
  _success_type success;
  using _error_message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _error_message_type error_message;
  using _confidence_type =
    float;
  _confidence_type confidence;
  using _selected_candidate_type =
    int32_t;
  _selected_candidate_type selected_candidate;
  using _decoder_ms_type =
    double;
  _decoder_ms_type decoder_ms;
  using _mask_type =
    sensor_msgs::msg::Image_<ContainerAllocator>;
  _mask_type mask;

  // setters for named parameter idiom
  Type & set__annotation_id(
    const uint64_t & _arg)
  {
    this->annotation_id = _arg;
    return *this;
  }
  Type & set__category_id(
    const uint32_t & _arg)
  {
    this->category_id = _arg;
    return *this;
  }
  Type & set__prompt_type(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->prompt_type = _arg;
    return *this;
  }
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__error_message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->error_message = _arg;
    return *this;
  }
  Type & set__confidence(
    const float & _arg)
  {
    this->confidence = _arg;
    return *this;
  }
  Type & set__selected_candidate(
    const int32_t & _arg)
  {
    this->selected_candidate = _arg;
    return *this;
  }
  Type & set__decoder_ms(
    const double & _arg)
  {
    this->decoder_ms = _arg;
    return *this;
  }
  Type & set__mask(
    const sensor_msgs::msg::Image_<ContainerAllocator> & _arg)
  {
    this->mask = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    benchmark_interfaces::msg::MaskPrediction_<ContainerAllocator> *;
  using ConstRawPtr =
    const benchmark_interfaces::msg::MaskPrediction_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<benchmark_interfaces::msg::MaskPrediction_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<benchmark_interfaces::msg::MaskPrediction_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      benchmark_interfaces::msg::MaskPrediction_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<benchmark_interfaces::msg::MaskPrediction_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      benchmark_interfaces::msg::MaskPrediction_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<benchmark_interfaces::msg::MaskPrediction_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<benchmark_interfaces::msg::MaskPrediction_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<benchmark_interfaces::msg::MaskPrediction_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__benchmark_interfaces__msg__MaskPrediction
    std::shared_ptr<benchmark_interfaces::msg::MaskPrediction_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__benchmark_interfaces__msg__MaskPrediction
    std::shared_ptr<benchmark_interfaces::msg::MaskPrediction_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MaskPrediction_ & other) const
  {
    if (this->annotation_id != other.annotation_id) {
      return false;
    }
    if (this->category_id != other.category_id) {
      return false;
    }
    if (this->prompt_type != other.prompt_type) {
      return false;
    }
    if (this->success != other.success) {
      return false;
    }
    if (this->error_message != other.error_message) {
      return false;
    }
    if (this->confidence != other.confidence) {
      return false;
    }
    if (this->selected_candidate != other.selected_candidate) {
      return false;
    }
    if (this->decoder_ms != other.decoder_ms) {
      return false;
    }
    if (this->mask != other.mask) {
      return false;
    }
    return true;
  }
  bool operator!=(const MaskPrediction_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MaskPrediction_

// alias to use template instance with default allocator
using MaskPrediction =
  benchmark_interfaces::msg::MaskPrediction_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace benchmark_interfaces

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__MASK_PREDICTION__STRUCT_HPP_
