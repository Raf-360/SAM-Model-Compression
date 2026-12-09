// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from benchmark_interfaces:msg/SegmentationPrompt.idl
// generated code does not contain a copyright notice
#include "benchmark_interfaces/msg/detail/segmentation_prompt__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `prompt_type`
#include "rosidl_runtime_c/string_functions.h"
// Member `point_coords`
// Member `point_labels`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
benchmark_interfaces__msg__SegmentationPrompt__init(benchmark_interfaces__msg__SegmentationPrompt * msg)
{
  if (!msg) {
    return false;
  }
  // annotation_id
  // category_id
  // prompt_type
  if (!rosidl_runtime_c__String__init(&msg->prompt_type)) {
    benchmark_interfaces__msg__SegmentationPrompt__fini(msg);
    return false;
  }
  // box_xyxy
  // point_coords
  if (!rosidl_runtime_c__float__Sequence__init(&msg->point_coords, 0)) {
    benchmark_interfaces__msg__SegmentationPrompt__fini(msg);
    return false;
  }
  // point_labels
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->point_labels, 0)) {
    benchmark_interfaces__msg__SegmentationPrompt__fini(msg);
    return false;
  }
  return true;
}

void
benchmark_interfaces__msg__SegmentationPrompt__fini(benchmark_interfaces__msg__SegmentationPrompt * msg)
{
  if (!msg) {
    return;
  }
  // annotation_id
  // category_id
  // prompt_type
  rosidl_runtime_c__String__fini(&msg->prompt_type);
  // box_xyxy
  // point_coords
  rosidl_runtime_c__float__Sequence__fini(&msg->point_coords);
  // point_labels
  rosidl_runtime_c__int32__Sequence__fini(&msg->point_labels);
}

bool
benchmark_interfaces__msg__SegmentationPrompt__are_equal(const benchmark_interfaces__msg__SegmentationPrompt * lhs, const benchmark_interfaces__msg__SegmentationPrompt * rhs)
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
  // box_xyxy
  for (size_t i = 0; i < 4; ++i) {
    if (lhs->box_xyxy[i] != rhs->box_xyxy[i]) {
      return false;
    }
  }
  // point_coords
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->point_coords), &(rhs->point_coords)))
  {
    return false;
  }
  // point_labels
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->point_labels), &(rhs->point_labels)))
  {
    return false;
  }
  return true;
}

bool
benchmark_interfaces__msg__SegmentationPrompt__copy(
  const benchmark_interfaces__msg__SegmentationPrompt * input,
  benchmark_interfaces__msg__SegmentationPrompt * output)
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
  // box_xyxy
  for (size_t i = 0; i < 4; ++i) {
    output->box_xyxy[i] = input->box_xyxy[i];
  }
  // point_coords
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->point_coords), &(output->point_coords)))
  {
    return false;
  }
  // point_labels
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->point_labels), &(output->point_labels)))
  {
    return false;
  }
  return true;
}

benchmark_interfaces__msg__SegmentationPrompt *
benchmark_interfaces__msg__SegmentationPrompt__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  benchmark_interfaces__msg__SegmentationPrompt * msg = (benchmark_interfaces__msg__SegmentationPrompt *)allocator.allocate(sizeof(benchmark_interfaces__msg__SegmentationPrompt), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(benchmark_interfaces__msg__SegmentationPrompt));
  bool success = benchmark_interfaces__msg__SegmentationPrompt__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
benchmark_interfaces__msg__SegmentationPrompt__destroy(benchmark_interfaces__msg__SegmentationPrompt * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    benchmark_interfaces__msg__SegmentationPrompt__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
benchmark_interfaces__msg__SegmentationPrompt__Sequence__init(benchmark_interfaces__msg__SegmentationPrompt__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  benchmark_interfaces__msg__SegmentationPrompt * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(benchmark_interfaces__msg__SegmentationPrompt)) {
      return false;
    }
    data = (benchmark_interfaces__msg__SegmentationPrompt *)allocator.zero_allocate(size, sizeof(benchmark_interfaces__msg__SegmentationPrompt), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = benchmark_interfaces__msg__SegmentationPrompt__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        benchmark_interfaces__msg__SegmentationPrompt__fini(&data[i - 1]);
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
benchmark_interfaces__msg__SegmentationPrompt__Sequence__fini(benchmark_interfaces__msg__SegmentationPrompt__Sequence * array)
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
      benchmark_interfaces__msg__SegmentationPrompt__fini(&array->data[i]);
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

benchmark_interfaces__msg__SegmentationPrompt__Sequence *
benchmark_interfaces__msg__SegmentationPrompt__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  benchmark_interfaces__msg__SegmentationPrompt__Sequence * array = (benchmark_interfaces__msg__SegmentationPrompt__Sequence *)allocator.allocate(sizeof(benchmark_interfaces__msg__SegmentationPrompt__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = benchmark_interfaces__msg__SegmentationPrompt__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
benchmark_interfaces__msg__SegmentationPrompt__Sequence__destroy(benchmark_interfaces__msg__SegmentationPrompt__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    benchmark_interfaces__msg__SegmentationPrompt__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
benchmark_interfaces__msg__SegmentationPrompt__Sequence__are_equal(const benchmark_interfaces__msg__SegmentationPrompt__Sequence * lhs, const benchmark_interfaces__msg__SegmentationPrompt__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!benchmark_interfaces__msg__SegmentationPrompt__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
benchmark_interfaces__msg__SegmentationPrompt__Sequence__copy(
  const benchmark_interfaces__msg__SegmentationPrompt__Sequence * input,
  benchmark_interfaces__msg__SegmentationPrompt__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(benchmark_interfaces__msg__SegmentationPrompt)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(benchmark_interfaces__msg__SegmentationPrompt);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    benchmark_interfaces__msg__SegmentationPrompt * data =
      (benchmark_interfaces__msg__SegmentationPrompt *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!benchmark_interfaces__msg__SegmentationPrompt__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          benchmark_interfaces__msg__SegmentationPrompt__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!benchmark_interfaces__msg__SegmentationPrompt__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
