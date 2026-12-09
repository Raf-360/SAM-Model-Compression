// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from benchmark_interfaces:msg/BenchmarkStatus.idl
// generated code does not contain a copyright notice
#include "benchmark_interfaces/msg/detail/benchmark_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `run_id`
// Member `model_name`
// Member `component`
// Member `state`
// Member `message`
#include "rosidl_runtime_c/string_functions.h"

bool
benchmark_interfaces__msg__BenchmarkStatus__init(benchmark_interfaces__msg__BenchmarkStatus * msg)
{
  if (!msg) {
    return false;
  }
  // run_id
  if (!rosidl_runtime_c__String__init(&msg->run_id)) {
    benchmark_interfaces__msg__BenchmarkStatus__fini(msg);
    return false;
  }
  // model_name
  if (!rosidl_runtime_c__String__init(&msg->model_name)) {
    benchmark_interfaces__msg__BenchmarkStatus__fini(msg);
    return false;
  }
  // component
  if (!rosidl_runtime_c__String__init(&msg->component)) {
    benchmark_interfaces__msg__BenchmarkStatus__fini(msg);
    return false;
  }
  // state
  if (!rosidl_runtime_c__String__init(&msg->state)) {
    benchmark_interfaces__msg__BenchmarkStatus__fini(msg);
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    benchmark_interfaces__msg__BenchmarkStatus__fini(msg);
    return false;
  }
  // total_frames
  // completed_frames
  // failed_frames
  return true;
}

void
benchmark_interfaces__msg__BenchmarkStatus__fini(benchmark_interfaces__msg__BenchmarkStatus * msg)
{
  if (!msg) {
    return;
  }
  // run_id
  rosidl_runtime_c__String__fini(&msg->run_id);
  // model_name
  rosidl_runtime_c__String__fini(&msg->model_name);
  // component
  rosidl_runtime_c__String__fini(&msg->component);
  // state
  rosidl_runtime_c__String__fini(&msg->state);
  // message
  rosidl_runtime_c__String__fini(&msg->message);
  // total_frames
  // completed_frames
  // failed_frames
}

bool
benchmark_interfaces__msg__BenchmarkStatus__are_equal(const benchmark_interfaces__msg__BenchmarkStatus * lhs, const benchmark_interfaces__msg__BenchmarkStatus * rhs)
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
  // component
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->component), &(rhs->component)))
  {
    return false;
  }
  // state
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->state), &(rhs->state)))
  {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  // total_frames
  if (lhs->total_frames != rhs->total_frames) {
    return false;
  }
  // completed_frames
  if (lhs->completed_frames != rhs->completed_frames) {
    return false;
  }
  // failed_frames
  if (lhs->failed_frames != rhs->failed_frames) {
    return false;
  }
  return true;
}

bool
benchmark_interfaces__msg__BenchmarkStatus__copy(
  const benchmark_interfaces__msg__BenchmarkStatus * input,
  benchmark_interfaces__msg__BenchmarkStatus * output)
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
  // component
  if (!rosidl_runtime_c__String__copy(
      &(input->component), &(output->component)))
  {
    return false;
  }
  // state
  if (!rosidl_runtime_c__String__copy(
      &(input->state), &(output->state)))
  {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  // total_frames
  output->total_frames = input->total_frames;
  // completed_frames
  output->completed_frames = input->completed_frames;
  // failed_frames
  output->failed_frames = input->failed_frames;
  return true;
}

benchmark_interfaces__msg__BenchmarkStatus *
benchmark_interfaces__msg__BenchmarkStatus__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  benchmark_interfaces__msg__BenchmarkStatus * msg = (benchmark_interfaces__msg__BenchmarkStatus *)allocator.allocate(sizeof(benchmark_interfaces__msg__BenchmarkStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(benchmark_interfaces__msg__BenchmarkStatus));
  bool success = benchmark_interfaces__msg__BenchmarkStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
benchmark_interfaces__msg__BenchmarkStatus__destroy(benchmark_interfaces__msg__BenchmarkStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    benchmark_interfaces__msg__BenchmarkStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
benchmark_interfaces__msg__BenchmarkStatus__Sequence__init(benchmark_interfaces__msg__BenchmarkStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  benchmark_interfaces__msg__BenchmarkStatus * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(benchmark_interfaces__msg__BenchmarkStatus)) {
      return false;
    }
    data = (benchmark_interfaces__msg__BenchmarkStatus *)allocator.zero_allocate(size, sizeof(benchmark_interfaces__msg__BenchmarkStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = benchmark_interfaces__msg__BenchmarkStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        benchmark_interfaces__msg__BenchmarkStatus__fini(&data[i - 1]);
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
benchmark_interfaces__msg__BenchmarkStatus__Sequence__fini(benchmark_interfaces__msg__BenchmarkStatus__Sequence * array)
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
      benchmark_interfaces__msg__BenchmarkStatus__fini(&array->data[i]);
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

benchmark_interfaces__msg__BenchmarkStatus__Sequence *
benchmark_interfaces__msg__BenchmarkStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  benchmark_interfaces__msg__BenchmarkStatus__Sequence * array = (benchmark_interfaces__msg__BenchmarkStatus__Sequence *)allocator.allocate(sizeof(benchmark_interfaces__msg__BenchmarkStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = benchmark_interfaces__msg__BenchmarkStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
benchmark_interfaces__msg__BenchmarkStatus__Sequence__destroy(benchmark_interfaces__msg__BenchmarkStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    benchmark_interfaces__msg__BenchmarkStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
benchmark_interfaces__msg__BenchmarkStatus__Sequence__are_equal(const benchmark_interfaces__msg__BenchmarkStatus__Sequence * lhs, const benchmark_interfaces__msg__BenchmarkStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!benchmark_interfaces__msg__BenchmarkStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
benchmark_interfaces__msg__BenchmarkStatus__Sequence__copy(
  const benchmark_interfaces__msg__BenchmarkStatus__Sequence * input,
  benchmark_interfaces__msg__BenchmarkStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(benchmark_interfaces__msg__BenchmarkStatus)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(benchmark_interfaces__msg__BenchmarkStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    benchmark_interfaces__msg__BenchmarkStatus * data =
      (benchmark_interfaces__msg__BenchmarkStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!benchmark_interfaces__msg__BenchmarkStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          benchmark_interfaces__msg__BenchmarkStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!benchmark_interfaces__msg__BenchmarkStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
