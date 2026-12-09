// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from benchmark_interfaces:msg/FrameDone.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "benchmark_interfaces/msg/frame_done.h"


#ifndef BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_DONE__FUNCTIONS_H_
#define BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_DONE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "benchmark_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "benchmark_interfaces/msg/detail/frame_done__struct.h"

/// Initialize msg/FrameDone message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * benchmark_interfaces__msg__FrameDone
 * )) before or use
 * benchmark_interfaces__msg__FrameDone__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
bool
benchmark_interfaces__msg__FrameDone__init(benchmark_interfaces__msg__FrameDone * msg);

/// Finalize msg/FrameDone message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
void
benchmark_interfaces__msg__FrameDone__fini(benchmark_interfaces__msg__FrameDone * msg);

/// Create msg/FrameDone message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * benchmark_interfaces__msg__FrameDone__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
benchmark_interfaces__msg__FrameDone *
benchmark_interfaces__msg__FrameDone__create(void);

/// Destroy msg/FrameDone message.
/**
 * It calls
 * benchmark_interfaces__msg__FrameDone__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
void
benchmark_interfaces__msg__FrameDone__destroy(benchmark_interfaces__msg__FrameDone * msg);

/// Check for msg/FrameDone message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
bool
benchmark_interfaces__msg__FrameDone__are_equal(const benchmark_interfaces__msg__FrameDone * lhs, const benchmark_interfaces__msg__FrameDone * rhs);

/// Copy a msg/FrameDone message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
bool
benchmark_interfaces__msg__FrameDone__copy(
  const benchmark_interfaces__msg__FrameDone * input,
  benchmark_interfaces__msg__FrameDone * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
const rosidl_type_hash_t *
benchmark_interfaces__msg__FrameDone__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
benchmark_interfaces__msg__FrameDone__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
const rosidl_runtime_c__type_description__TypeSource *
benchmark_interfaces__msg__FrameDone__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
benchmark_interfaces__msg__FrameDone__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/FrameDone messages.
/**
 * It allocates the memory for the number of elements and calls
 * benchmark_interfaces__msg__FrameDone__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
bool
benchmark_interfaces__msg__FrameDone__Sequence__init(benchmark_interfaces__msg__FrameDone__Sequence * array, size_t size);

/// Finalize array of msg/FrameDone messages.
/**
 * It calls
 * benchmark_interfaces__msg__FrameDone__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
void
benchmark_interfaces__msg__FrameDone__Sequence__fini(benchmark_interfaces__msg__FrameDone__Sequence * array);

/// Create array of msg/FrameDone messages.
/**
 * It allocates the memory for the array and calls
 * benchmark_interfaces__msg__FrameDone__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
benchmark_interfaces__msg__FrameDone__Sequence *
benchmark_interfaces__msg__FrameDone__Sequence__create(size_t size);

/// Destroy array of msg/FrameDone messages.
/**
 * It calls
 * benchmark_interfaces__msg__FrameDone__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
void
benchmark_interfaces__msg__FrameDone__Sequence__destroy(benchmark_interfaces__msg__FrameDone__Sequence * array);

/// Check for msg/FrameDone message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
bool
benchmark_interfaces__msg__FrameDone__Sequence__are_equal(const benchmark_interfaces__msg__FrameDone__Sequence * lhs, const benchmark_interfaces__msg__FrameDone__Sequence * rhs);

/// Copy an array of msg/FrameDone messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
bool
benchmark_interfaces__msg__FrameDone__Sequence__copy(
  const benchmark_interfaces__msg__FrameDone__Sequence * input,
  benchmark_interfaces__msg__FrameDone__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // BENCHMARK_INTERFACES__MSG__DETAIL__FRAME_DONE__FUNCTIONS_H_
