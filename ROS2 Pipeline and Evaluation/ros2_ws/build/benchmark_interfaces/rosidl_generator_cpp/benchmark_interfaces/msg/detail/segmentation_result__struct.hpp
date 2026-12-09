// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from benchmark_interfaces:msg/SegmentationResult.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/segmentation_result.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_RESULT__STRUCT_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_RESULT__STRUCT_HPP_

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
// Member 'predictions'
#include "benchmark_interfaces/msg/detail/mask_prediction__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__benchmark_interfaces__msg__SegmentationResult __attribute__((deprecated))
#else
# define DEPRECATED__benchmark_interfaces__msg__SegmentationResult __declspec(deprecated)
#endif

namespace benchmark_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SegmentationResult_
{
  using Type = SegmentationResult_<ContainerAllocator>;

  explicit SegmentationResult_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->run_id = "";
      this->model_name = "";
      this->sequence_id = 0ull;
      this->image_id = 0ull;
      this->t0_ns = 0ull;
      this->t1_ns = 0ull;
      this->t2_ns = 0ull;
      this->encoder_ms = 0.0;
      this->encoder_success = false;
      this->error_message = "";
    }
  }

  explicit SegmentationResult_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : run_id(_alloc),
    model_name(_alloc),
    error_message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->run_id = "";
      this->model_name = "";
      this->sequence_id = 0ull;
      this->image_id = 0ull;
      this->t0_ns = 0ull;
      this->t1_ns = 0ull;
      this->t2_ns = 0ull;
      this->encoder_ms = 0.0;
      this->encoder_success = false;
      this->error_message = "";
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
  using _t1_ns_type =
    uint64_t;
  _t1_ns_type t1_ns;
  using _t2_ns_type =
    uint64_t;
  _t2_ns_type t2_ns;
  using _encoder_ms_type =
    double;
  _encoder_ms_type encoder_ms;
  using _encoder_success_type =
    bool;
  _encoder_success_type encoder_success;
  using _error_message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _error_message_type error_message;
  using _predictions_type =
    std::vector<benchmark_interfaces::msg::MaskPrediction_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<benchmark_interfaces::msg::MaskPrediction_<ContainerAllocator>>>;
  _predictions_type predictions;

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
  Type & set__t1_ns(
    const uint64_t & _arg)
  {
    this->t1_ns = _arg;
    return *this;
  }
  Type & set__t2_ns(
    const uint64_t & _arg)
  {
    this->t2_ns = _arg;
    return *this;
  }
  Type & set__encoder_ms(
    const double & _arg)
  {
    this->encoder_ms = _arg;
    return *this;
  }
  Type & set__encoder_success(
    const bool & _arg)
  {
    this->encoder_success = _arg;
    return *this;
  }
  Type & set__error_message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->error_message = _arg;
    return *this;
  }
  Type & set__predictions(
    const std::vector<benchmark_interfaces::msg::MaskPrediction_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<benchmark_interfaces::msg::MaskPrediction_<ContainerAllocator>>> & _arg)
  {
    this->predictions = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    benchmark_interfaces::msg::SegmentationResult_<ContainerAllocator> *;
  using ConstRawPtr =
    const benchmark_interfaces::msg::SegmentationResult_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<benchmark_interfaces::msg::SegmentationResult_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<benchmark_interfaces::msg::SegmentationResult_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      benchmark_interfaces::msg::SegmentationResult_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<benchmark_interfaces::msg::SegmentationResult_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      benchmark_interfaces::msg::SegmentationResult_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<benchmark_interfaces::msg::SegmentationResult_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<benchmark_interfaces::msg::SegmentationResult_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<benchmark_interfaces::msg::SegmentationResult_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__benchmark_interfaces__msg__SegmentationResult
    std::shared_ptr<benchmark_interfaces::msg::SegmentationResult_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__benchmark_interfaces__msg__SegmentationResult
    std::shared_ptr<benchmark_interfaces::msg::SegmentationResult_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SegmentationResult_ & other) const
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
    if (this->t1_ns != other.t1_ns) {
      return false;
    }
    if (this->t2_ns != other.t2_ns) {
      return false;
    }
    if (this->encoder_ms != other.encoder_ms) {
      return false;
    }
    if (this->encoder_success != other.encoder_success) {
      return false;
    }
    if (this->error_message != other.error_message) {
      return false;
    }
    if (this->predictions != other.predictions) {
      return false;
    }
    return true;
  }
  bool operator!=(const SegmentationResult_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SegmentationResult_

// alias to use template instance with default allocator
using SegmentationResult =
  benchmark_interfaces::msg::SegmentationResult_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace benchmark_interfaces

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_RESULT__STRUCT_HPP_
