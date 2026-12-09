// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from benchmark_interfaces:msg/BenchmarkInput.idl
// generated code does not contain a copyright notice
#include "benchmark_interfaces/msg/detail/benchmark_input__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `run_id`
// Member `model_name`
#include "rosidl_runtime_c/string_functions.h"
// Member `image`
#include "sensor_msgs/msg/detail/image__functions.h"
// Member `prompts`
#include "benchmark_interfaces/msg/detail/segmentation_prompt__functions.h"

bool
benchmark_interfaces__msg__BenchmarkInput__init(benchmark_interfaces__msg__BenchmarkInput * msg)
{
  if (!msg) {
    return false;
  }
  // run_id
  if (!rosidl_runtime_c__String__init(&msg->run_id)) {
    benchmark_interfaces__msg__BenchmarkInput__fini(msg);
    return false;
  }
  // model_name
  if (!rosidl_runtime_c__String__init(&msg->model_name)) {
    benchmark_interfaces__msg__BenchmarkInput__fini(msg);
    return false;
  }
  // sequence_id
  // image_id
  // t0_ns
  // image
  if (!sensor_msgs__msg__Image__init(&msg->image)) {
    benchmark_interfaces__msg__BenchmarkInput__fini(msg);
    return false;
  }
  // prompts
  if (!benchmark_interfaces__msg__SegmentationPrompt__Sequence__init(&msg->prompts, 0)) {
    benchmark_interfaces__msg__BenchmarkInput__fini(msg);
    return false;
  }
  return true;
}

void
benchmark_interfaces__msg__BenchmarkInput__fini(benchmark_interfaces__msg__BenchmarkInput * msg)
{
  if (!msg) {
    return;
  }
  // run_id
  rosidl_runtime_c__String__fini(&msg->run_id);
  // model_name
  rosidl_runtime_c__String__fini(&msg->model_name);
  // sequence_id
  // image_id
  // t0_ns
  // image
  sensor_msgs__msg__Image__fini(&msg->image);
  // prompts
  benchmark_interfaces__msg__SegmentationPrompt__Sequence__fini(&msg->prompts);
}

bool
benchmark_interfaces__msg__BenchmarkInput__are_equal(const benchmark_interfaces__msg__BenchmarkInput * lhs, const benchmark_interfaces__msg__BenchmarkInput * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // run_id
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->run_id), &(rhs->run_id)))
  {
    return false;
  }
  // model_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->model_name), &(rhs->model_name)))
  {
    return false;
  }
  // sequence_id
  if (lhs->sequence_id != rhs->sequence_id) {
    return false;
  }
  // image_id
  if (lhs->image_id != rhs->image_id) {
    return false;
  }
  // t0_ns
  if (lhs->t0_ns != rhs->t0_ns) {
    return false;
  }
  // image
  if (!sensor_msgs__msg__Image__are_equal(
      &(lhs->image), &(rhs->image)))
  {
    return false;
  }
  // prompts
  if (!benchmark_interfaces__msg__SegmentationPrompt__Sequence__are_equal(
      &(lhs->prompts), &(rhs->prompts)))
  {
    return false;
  }
  return true;
}

bool
benchmark_interfaces__msg__BenchmarkInput__copy(
  const benchmark_interfaces__msg__BenchmarkInput * input,
  benchmark_interfaces__msg__BenchmarkInput * output)
{
  if (!input || !output) {
    return false;
  }
  // run_id
  if (!rosidl_runtime_c__String__copy(
      &(input->run_id), &(output->run_id)))
  {
    return false;
  }
  // model_name
  if (!rosidl_runtime_c__String__copy(
      &(input->model_name), &(output->model_name)))
  {
    return false;
  }
  // sequence_id
  output->sequence_id = input->sequence_id;
  // image_id
  output->image_id = input->image_id;
  // t0_ns
  output->t0_ns = input->t0_ns;
  // image
  if (!sensor_msgs__msg__Image__copy(
      &(input->image), &(output->image)))
  {
    return false;
  }
  // prompts
  if (!benchmark_interfaces__msg__SegmentationPrompt__Sequence__copy(
      &(input->prompts), &(output->prompts)))
  {
    return false;
  }
  return true;
}

benchmark_interfaces__msg__BenchmarkInput *
benchmark_interfaces__msg__BenchmarkInput__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  benchmark_interfaces__msg__BenchmarkInput * msg = (benchmark_interfaces__msg__BenchmarkInput *)allocator.allocate(sizeof(benchmark_interfaces__msg__BenchmarkInput), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(benchmark_interfaces__msg__BenchmarkInput));
  bool success = benchmark_interfaces__msg__BenchmarkInput__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
benchmark_interfaces__msg__BenchmarkInput__destroy(benchmark_interfaces__msg__BenchmarkInput * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    benchmark_interfaces__msg__BenchmarkInput__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
benchmark_interfaces__msg__BenchmarkInput__Sequence__init(benchmark_interfaces__msg__BenchmarkInput__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  benchmark_interfaces__msg__BenchmarkInput * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(benchmark_interfaces__msg__BenchmarkInput)) {
      return false;
    }
    data = (benchmark_interfaces__msg__BenchmarkInput *)allocator.zero_allocate(size, sizeof(benchmark_interfaces__msg__BenchmarkInput), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = benchmark_interfaces__msg__BenchmarkInput__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        benchmark_interfaces__msg__BenchmarkInput__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
benchmark_interfaces__msg__BenchmarkInput__Sequence__fini(benchmark_interfaces__msg__BenchmarkInput__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      benchmark_interfaces__msg__BenchmarkInput__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

benchmark_interfaces__msg__BenchmarkInput__Sequence *
benchmark_interfaces__msg__BenchmarkInput__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  benchmark_interfaces__msg__BenchmarkInput__Sequence * array = (benchmark_interfaces__msg__BenchmarkInput__Sequence *)allocator.allocate(sizeof(benchmark_interfaces__msg__BenchmarkInput__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = benchmark_interfaces__msg__BenchmarkInput__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
benchmark_interfaces__msg__BenchmarkInput__Sequence__destroy(benchmark_interfaces__msg__BenchmarkInput__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    benchmark_interfaces__msg__BenchmarkInput__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
benchmark_interfaces__msg__BenchmarkInput__Sequence__are_equal(const benchmark_interfaces__msg__BenchmarkInput__Sequence * lhs, const benchmark_interfaces__msg__BenchmarkInput__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!benchmark_interfaces__msg__BenchmarkInput__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
benchmark_interfaces__msg__BenchmarkInput__Sequence__copy(
  const benchmark_interfaces__msg__BenchmarkInput__Sequence * input,
  benchmark_interfaces__msg__BenchmarkInput__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(benchmark_interfaces__msg__BenchmarkInput)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(benchmark_interfaces__msg__BenchmarkInput);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    benchmark_interfaces__msg__BenchmarkInput * data =
      (benchmark_interfaces__msg__BenchmarkInput *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!benchmark_interfaces__msg__BenchmarkInput__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          benchmark_interfaces__msg__BenchmarkInput__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!benchmark_interfaces__msg__BenchmarkInput__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
