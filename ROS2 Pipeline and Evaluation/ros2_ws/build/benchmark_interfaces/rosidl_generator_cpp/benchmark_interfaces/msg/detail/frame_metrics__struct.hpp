// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from benchmark_interfaces:msg/FrameMetrics.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/frame_metrics.hpp"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_METRICS__STRUCT_HPP_
#define BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_METRICS__STRUCT_HPP_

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
# define DEPRECATED__benchmark_interfaces__msg__FrameMetrics __attribute__((deprecated))
#else
# define DEPRECATED__benchmark_interfaces__msg__FrameMetrics __declspec(deprecated)
#endif

namespace benchmark_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct FrameMetrics_
{
  using Type = FrameMetrics_<ContainerAllocator>;

  explicit FrameMetrics_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
      this->t3_ns = 0ull;
      this->t4_ns = 0ull;
      this->encoder_ms = 0.0;
      this->decoder_total_ms = 0.0;
      this->input_latency_ms = 0.0;
      this->inference_latency_ms = 0.0;
      this->output_latency_ms = 0.0;
      this->end_to_end_latency_ms = 0.0;
      this->evaluation_latency_ms = 0.0;
      this->expected_prompts = 0ul;
      this->successful_prompts = 0ul;
      this->failed_prompts = 0ul;
      this->status = "";
    }
  }

  explicit FrameMetrics_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : run_id(_alloc),
    model_name(_alloc),
    status(_alloc)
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
      this->t3_ns = 0ull;
      this->t4_ns = 0ull;
      this->encoder_ms = 0.0;
      this->decoder_total_ms = 0.0;
      this->input_latency_ms = 0.0;
      this->inference_latency_ms = 0.0;
      this->output_latency_ms = 0.0;
      this->end_to_end_latency_ms = 0.0;
      this->evaluation_latency_ms = 0.0;
      this->expected_prompts = 0ul;
      this->successful_prompts = 0ul;
      this->failed_prompts = 0ul;
      this->status = "";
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
  using _t3_ns_type =
    uint64_t;
  _t3_ns_type t3_ns;
  using _t4_ns_type =
    uint64_t;
  _t4_ns_type t4_ns;
  using _encoder_ms_type =
    double;
  _encoder_ms_type encoder_ms;
  using _decoder_total_ms_type =
    double;
  _decoder_total_ms_type decoder_total_ms;
  using _input_latency_ms_type =
    double;
  _input_latency_ms_type input_latency_ms;
  using _inference_latency_ms_type =
    double;
  _inference_latency_ms_type inference_latency_ms;
  using _output_latency_ms_type =
    double;
  _output_latency_ms_type output_latency_ms;
  using _end_to_end_latency_ms_type =
    double;
  _end_to_end_latency_ms_type end_to_end_latency_ms;
  using _evaluation_latency_ms_type =
    double;
  _evaluation_latency_ms_type evaluation_latency_ms;
  using _expected_prompts_type =
    uint32_t;
  _expected_prompts_type expected_prompts;
  using _successful_prompts_type =
    uint32_t;
  _successful_prompts_type successful_prompts;
  using _failed_prompts_type =
    uint32_t;
  _failed_prompts_type failed_prompts;
  using _status_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _status_type status;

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
  Type & set__t3_ns(
    const uint64_t & _arg)
  {
    this->t3_ns = _arg;
    return *this;
  }
  Type & set__t4_ns(
    const uint64_t & _arg)
  {
    this->t4_ns = _arg;
    return *this;
  }
  Type & set__encoder_ms(
    const double & _arg)
  {
    this->encoder_ms = _arg;
    return *this;
  }
  Type & set__decoder_total_ms(
    const double & _arg)
  {
    this->decoder_total_ms = _arg;
    return *this;
  }
  Type & set__input_latency_ms(
    const double & _arg)
  {
    this->input_latency_ms = _arg;
    return *this;
  }
  Type & set__inference_latency_ms(
    const double & _arg)
  {
    this->inference_latency_ms = _arg;
    return *this;
  }
  Type & set__output_latency_ms(
    const double & _arg)
  {
    this->output_latency_ms = _arg;
    return *this;
  }
  Type & set__end_to_end_latency_ms(
    const double & _arg)
  {
    this->end_to_end_latency_ms = _arg;
    return *this;
  }
  Type & set__evaluation_latency_ms(
    const double & _arg)
  {
    this->evaluation_latency_ms = _arg;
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
  Type & set__status(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->status = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    benchmark_interfaces::msg::FrameMetrics_<ContainerAllocator> *;
  using ConstRawPtr =
    const benchmark_interfaces::msg::FrameMetrics_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<benchmark_interfaces::msg::FrameMetrics_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<benchmark_interfaces::msg::FrameMetrics_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      benchmark_interfaces::msg::FrameMetrics_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<benchmark_interfaces::msg::FrameMetrics_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      benchmark_interfaces::msg::FrameMetrics_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<benchmark_interfaces::msg::FrameMetrics_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<benchmark_interfaces::msg::FrameMetrics_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<benchmark_interfaces::msg::FrameMetrics_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__benchmark_interfaces__msg__FrameMetrics
    std::shared_ptr<benchmark_interfaces::msg::FrameMetrics_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__benchmark_interfaces__msg__FrameMetrics
    std::shared_ptr<benchmark_interfaces::msg::FrameMetrics_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FrameMetrics_ & other) const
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
    if (this->t3_ns != other.t3_ns) {
      return false;
    }
    if (this->t4_ns != other.t4_ns) {
      return false;
    }
    if (this->encoder_ms != other.encoder_ms) {
      return false;
    }
    if (this->decoder_total_ms != other.decoder_total_ms) {
      return false;
    }
    if (this->input_latency_ms != other.input_latency_ms) {
      return false;
    }
    if (this->inference_latency_ms != other.inference_latency_ms) {
      return false;
    }
    if (this->output_latency_ms != other.output_latency_ms) {
      return false;
    }
    if (this->end_to_end_latency_ms != other.end_to_end_latency_ms) {
      return false;
    }
    if (this->evaluation_latency_ms != other.evaluation_latency_ms) {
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
    if (this->status != other.status) {
      return false;
    }
    return true;
  }
  bool operator!=(const FrameMetrics_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FrameMetrics_

// alias to use template instance with default allocator
using FrameMetrics =
  benchmark_interfaces::msg::FrameMetrics_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace benchmark_interfaces

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_METRICS__STRUCT_HPP_
