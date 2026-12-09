// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from benchmark_interfaces:msg/FrameDone.idl
// generated code does not contain a copyright notice
#include "benchmark_interfaces/msg/detail/frame_done__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `run_id`
// Member `model_name`
// Member `status`
// Member `error_message`
#include "rosidl_runtime_c/string_functions.h"

bool
benchmark_interfaces__msg__FrameDone__init(benchmark_interfaces__msg__FrameDone * msg)
{
  if (!msg) {
    return false;
  }
  // run_id
  if (!rosidl_runtime_c__String__init(&msg->run_id)) {
    benchmark_interfaces__msg__FrameDone__fini(msg);
    return false;
  }
  // model_name
  if (!rosidl_runtime_c__String__init(&msg->model_name)) {
    benchmark_interfaces__msg__FrameDone__fini(msg);
    return false;
  }
  // sequence_id
  // image_id
  // status
  if (!rosidl_runtime_c__String__init(&msg->status)) {
    benchmark_interfaces__msg__FrameDone__fini(msg);
    return false;
  }
  // error_message
  if (!rosidl_runtime_c__String__init(&msg->error_message)) {
    benchmark_interfaces__msg__FrameDone__fini(msg);
    return false;
  }
  // expected_prompts
  // successful_prompts
  // failed_prompts
  // t4_ns
  return true;
}

void
benchmark_interfaces__msg__FrameDone__fini(benchmark_interfaces__msg__FrameDone * msg)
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
  // status
  rosidl_runtime_c__String__fini(&msg->status);
  // error_message
  rosidl_runtime_c__String__fini(&msg->error_message);
  // expected_prompts
  // successful_prompts
  // failed_prompts
  // t4_ns
}

bool
benchmark_interfaces__msg__FrameDone__are_equal(const benchmark_interfaces__msg__FrameDone * lhs, const benchmark_interfaces__msg__FrameDone * rhs)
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
  // status
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->status), &(rhs->status)))
  {
    return false;
  }
  // error_message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->error_message), &(rhs->error_message)))
  {
    return false;
  }
  // expected_prompts
  if (lhs->expected_prompts != rhs->expected_prompts) {
    return false;
  }
  // successful_prompts
  if (lhs->successful_prompts != rhs->successful_prompts) {
    return false;
  }
  // failed_prompts
  if (lhs->failed_prompts != rhs->failed_prompts) {
    return false;
  }
  // t4_ns
  if (lhs->t4_ns != rhs->t4_ns) {
    return false;
  }
  return true;
}

bool
benchmark_interfaces__msg__FrameDone__copy(
  const benchmark_interfaces__msg__FrameDone * input,
  benchmark_interfaces__msg__FrameDone * output)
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
  // status
  if (!rosidl_runtime_c__String__copy(
      &(input->status), &(output->status)))
  {
    return false;
  }
  // error_message
  if (!rosidl_runtime_c__String__copy(
      &(input->error_message), &(output->error_message)))
  {
    return false;
  }
  // expected_prompts
  output->expected_prompts = input->expected_prompts;
  // successful_prompts
  output->successful_prompts = input->successful_prompts;
  // failed_prompts
  output->failed_prompts = input->failed_prompts;
  // t4_ns
  output->t4_ns = input->t4_ns;
  return true;
}

benchmark_interfaces__msg__FrameDone *
benchmark_interfaces__msg__FrameDone__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  benchmark_interfaces__msg__FrameDone * msg = (benchmark_interfaces__msg__FrameDone *)allocator.allocate(sizeof(benchmark_interfaces__msg__FrameDone), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(benchmark_interfaces__msg__FrameDone));
  bool success = benchmark_interfaces__msg__FrameDone__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
benchmark_interfaces__msg__FrameDone__destroy(benchmark_interfaces__msg__FrameDone * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    benchmark_interfaces__msg__FrameDone__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
benchmark_interfaces__msg__FrameDone__Sequence__init(benchmark_interfaces__msg__FrameDone__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  benchmark_interfaces__msg__FrameDone * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(benchmark_interfaces__msg__FrameDone)) {
      return false;
    }
    data = (benchmark_interfaces__msg__FrameDone *)allocator.zero_allocate(size, sizeof(benchmark_interfaces__msg__FrameDone), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = benchmark_interfaces__msg__FrameDone__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        benchmark_interfaces__msg__FrameDone__fini(&data[i - 1]);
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
benchmark_interfaces__msg__FrameDone__Sequence__fini(benchmark_interfaces__msg__FrameDone__Sequence * array)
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
      benchmark_interfaces__msg__FrameDone__fini(&array->data[i]);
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

benchmark_interfaces__msg__FrameDone__Sequence *
benchmark_interfaces__msg__FrameDone__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  benchmark_interfaces__msg__FrameDone__Sequence * array = (benchmark_interfaces__msg__FrameDone__Sequence *)allocator.allocate(sizeof(benchmark_interfaces__msg__FrameDone__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = benchmark_interfaces__msg__FrameDone__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
benchmark_interfaces__msg__FrameDone__Sequence__destroy(benchmark_interfaces__msg__FrameDone__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    benchmark_interfaces__msg__FrameDone__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
benchmark_interfaces__msg__FrameDone__Sequence__are_equal(const benchmark_interfaces__msg__FrameDone__Sequence * lhs, const benchmark_interfaces__msg__FrameDone__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!benchmark_interfaces__msg__FrameDone__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
benchmark_interfaces__msg__FrameDone__Sequence__copy(
  const benchmark_interfaces__msg__FrameDone__Sequence * input,
  benchmark_interfaces__msg__FrameDone__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(benchmark_interfaces__msg__FrameDone)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(benchmark_interfaces__msg__FrameDone);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    benchmark_interfaces__msg__FrameDone * data =
      (benchmark_interfaces__msg__FrameDone *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!benchmark_interfaces__msg__FrameDone__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          benchmark_interfaces__msg__FrameDone__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!benchmark_interfaces__msg__FrameDone__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
