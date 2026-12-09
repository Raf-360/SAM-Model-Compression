// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from benchmark_interfaces:msg/SegmentationPrompt.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/segmentation_prompt.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_PROMPT__STRUCT_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_PROMPT__STRUCT_HPP_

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
# define DEPRECATED__benchmark_interfaces__msg__SegmentationPrompt __attribute__((deprecated))
#else
# define DEPRECATED__benchmark_interfaces__msg__SegmentationPrompt __declspec(deprecated)
#endif

namespace benchmark_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SegmentationPrompt_
{
  using Type = SegmentationPrompt_<ContainerAllocator>;

  explicit SegmentationPrompt_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->annotation_id = 0ull;
      this->category_id = 0ul;
      this->prompt_type = "";
      std::fill(this->box_xyxy.begin(), this->box_xyxy.end(), 0.0f);
    }
  }

  explicit SegmentationPrompt_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : prompt_type(_alloc),
    box_xyxy(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->annotation_id = 0ull;
      this->category_id = 0ul;
      this->prompt_type = "";
      std::fill(this->box_xyxy.begin(), this->box_xyxy.end(), 0.0f);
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
  using _box_xyxy_type =
    std::array<float, 4>;
  _box_xyxy_type box_xyxy;
  using _point_coords_type =
    std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>>;
  _point_coords_type point_coords;
  using _point_labels_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _point_labels_type point_labels;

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
  Type & set__box_xyxy(
    const std::array<float, 4> & _arg)
  {
    this->box_xyxy = _arg;
    return *this;
  }
  Type & set__point_coords(
    const std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>> & _arg)
  {
    this->point_coords = _arg;
    return *this;
  }
  Type & set__point_labels(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->point_labels = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    benchmark_interfaces::msg::SegmentationPrompt_<ContainerAllocator> *;
  using ConstRawPtr =
    const benchmark_interfaces::msg::SegmentationPrompt_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<benchmark_interfaces::msg::SegmentationPrompt_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<benchmark_interfaces::msg::SegmentationPrompt_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      benchmark_interfaces::msg::SegmentationPrompt_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<benchmark_interfaces::msg::SegmentationPrompt_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      benchmark_interfaces::msg::SegmentationPrompt_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<benchmark_interfaces::msg::SegmentationPrompt_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<benchmark_interfaces::msg::SegmentationPrompt_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<benchmark_interfaces::msg::SegmentationPrompt_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__benchmark_interfaces__msg__SegmentationPrompt
    std::shared_ptr<benchmark_interfaces::msg::SegmentationPrompt_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__benchmark_interfaces__msg__SegmentationPrompt
    std::shared_ptr<benchmark_interfaces::msg::SegmentationPrompt_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SegmentationPrompt_ & other) const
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
    if (this->box_xyxy != other.box_xyxy) {
      return false;
    }
    if (this->point_coords != other.point_coords) {
      return false;
    }
    if (this->point_labels != other.point_labels) {
      return false;
    }
    return true;
  }
  bool operator!=(const SegmentationPrompt_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SegmentationPrompt_

// alias to use template instance with default allocator
using SegmentationPrompt =
  benchmark_interfaces::msg::SegmentationPrompt_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace benchmark_interfaces

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__SEGMENTATION_PROMPT__STRUCT_HPP_
