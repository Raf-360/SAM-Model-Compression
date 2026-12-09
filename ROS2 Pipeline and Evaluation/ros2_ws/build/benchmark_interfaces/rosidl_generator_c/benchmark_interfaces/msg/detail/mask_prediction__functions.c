// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from benchmark_interfaces:msg/MaskPrediction.idl
// generated code does not contain a copyright notice
#include "benchmark_interfaces/msg/detail/mask_prediction__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `prompt_type`
// Member `error_message`
#include "rosidl_runtime_c/string_functions.h"
// Member `mask`
#include "sensor_msgs/msg/detail/image__functions.h"

bool
benchmark_interfaces__msg__MaskPrediction__init(benchmark_interfaces__msg__MaskPrediction * msg)
{
  if (!msg) {
    return false;
  }
  // annotation_id
  // category_id
  // prompt_type
  if (!rosidl_runtime_c__String__init(&msg->prompt_type)) {
    benchmark_interfaces__msg__MaskPrediction__fini(msg);
    return false;
  }
  // success
  // error_message
  if (!rosidl_runtime_c__String__init(&msg->error_message)) {
    benchmark_interfaces__msg__MaskPrediction__fini(msg);
    return false;
  }
  // confidence
  // selected_candidate
  // decoder_ms
  // mask
  if (!sensor_msgs__msg__Image__init(&msg->mask)) {
    benchmark_interfaces__msg__MaskPrediction__fini(msg);
    return false;
  }
  return true;
}

void
benchmark_interfaces__msg__MaskPrediction__fini(benchmark_interfaces__msg__MaskPrediction * msg)
{
  if (!msg) {
    return;
  }
  // annotation_id
  // category_id
  // prompt_type
  rosidl_runtime_c__String__fini(&msg->prompt_type);
  // success
  // error_message
  rosidl_runtime_c__String__fini(&msg->error_message);
  // confidence
  // selected_candidate
  // decoder_ms
  // mask
  sensor_msgs__msg__Image__fini(&msg->mask);
}

bool
benchmark_interfaces__msg__MaskPrediction__are_equal(const benchmark_interfaces__msg__MaskPrediction * lhs, const benchmark_interfaces__msg__MaskPrediction * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // annotation_id
  if (lhs->annotation_id != rhs->annotation_id) {
    return false;
  }
  // category_id
  if (lhs->category_id != rhs->category_id) {
    return false;
  }
  // prompt_type
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->prompt_type), &(rhs->prompt_type)))
  {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // error_message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->error_message), &(rhs->error_message)))
  {
    return false;
  }
  // confidence
  if (lhs->confidence != rhs->confidence) {
    return false;
  }
  // selected_candidate
  if (lhs->selected_candidate != rhs->selected_candidate) {
    return false;
  }
  // decoder_ms
  if (lhs->decoder_ms != rhs->decoder_ms) {
    return false;
  }
  // mask
  if (!sensor_msgs__msg__Image__are_equal(
      &(lhs->mask), &(rhs->mask)))
  {
    return false;
  }
  return true;
}

bool
benchmark_interfaces__msg__MaskPrediction__copy(
  const benchmark_interfaces__msg__MaskPrediction * input,
  benchmark_interfaces__msg__MaskPrediction * output)
{
  if (!input || !output) {
    return false;
  }
  // annotation_id
  output->annotation_id = input->annotation_id;
  // category_id
  output->category_id = input->category_id;
  // prompt_type
  if (!rosidl_runtime_c__String__copy(
      &(input->prompt_type), &(output->prompt_type)))
  {
    return false;
  }
  // success
  output->success = input->success;
  // error_message
  if (!rosidl_runtime_c__String__copy(
      &(input->error_message), &(output->error_message)))
  {
    return false;
  }
  // confidence
  output->confidence = input->confidence;
  // selected_candidate
  output->selected_candidate = input->selected_candidate;
  // decoder_ms
  output->decoder_ms = input->decoder_ms;
  // mask
  if (!sensor_msgs__msg__Image__copy(
      &(input->mask), &(output->mask)))
  {
    return false;
  }
  return true;
}

benchmark_interfaces__msg__MaskPrediction *
benchmark_interfaces__msg__MaskPrediction__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  benchmark_interfaces__msg__MaskPrediction * msg = (benchmark_interfaces__msg__MaskPrediction *)allocator.allocate(sizeof(benchmark_interfaces__msg__MaskPrediction), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(benchmark_interfaces__msg__MaskPrediction));
  bool success = benchmark_interfaces__msg__MaskPrediction__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
benchmark_interfaces__msg__MaskPrediction__destroy(benchmark_interfaces__msg__MaskPrediction * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    benchmark_interfaces__msg__MaskPrediction__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
benchmark_interfaces__msg__MaskPrediction__Sequence__init(benchmark_interfaces__msg__MaskPrediction__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  benchmark_interfaces__msg__MaskPrediction * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(benchmark_interfaces__msg__MaskPrediction)) {
      return false;
    }
    data = (benchmark_interfaces__msg__MaskPrediction *)allocator.zero_allocate(size, sizeof(benchmark_interfaces__msg__MaskPrediction), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = benchmark_interfaces__msg__MaskPrediction__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        benchmark_interfaces__msg__MaskPrediction__fini(&data[i - 1]);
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
benchmark_interfaces__msg__MaskPrediction__Sequence__fini(benchmark_interfaces__msg__MaskPrediction__Sequence * array)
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
      benchmark_interfaces__msg__MaskPrediction__fini(&array->data[i]);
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

benchmark_interfaces__msg__MaskPrediction__Sequence *
benchmark_interfaces__msg__MaskPrediction__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  benchmark_interfaces__msg__MaskPrediction__Sequence * array = (benchmark_interfaces__msg__MaskPrediction__Sequence *)allocator.allocate(sizeof(benchmark_interfaces__msg__MaskPrediction__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = benchmark_interfaces__msg__MaskPrediction__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
benchmark_interfaces__msg__MaskPrediction__Sequence__destroy(benchmark_interfaces__msg__MaskPrediction__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    benchmark_interfaces__msg__MaskPrediction__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
benchmark_interfaces__msg__MaskPrediction__Sequence__are_equal(const benchmark_interfaces__msg__MaskPrediction__Sequence * lhs, const benchmark_interfaces__msg__MaskPrediction__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!benchmark_interfaces__msg__MaskPrediction__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
benchmark_interfaces__msg__MaskPrediction__Sequence__copy(
  const benchmark_interfaces__msg__MaskPrediction__Sequence * input,
  benchmark_interfaces__msg__MaskPrediction__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(benchmark_interfaces__msg__MaskPrediction)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(benchmark_interfaces__msg__MaskPrediction);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    benchmark_interfaces__msg__MaskPrediction * data =
      (benchmark_interfaces__msg__MaskPrediction *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!benchmark_interfaces__msg__MaskPrediction__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          benchmark_interfaces__msg__MaskPrediction__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!benchmark_interfaces__msg__MaskPrediction__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
