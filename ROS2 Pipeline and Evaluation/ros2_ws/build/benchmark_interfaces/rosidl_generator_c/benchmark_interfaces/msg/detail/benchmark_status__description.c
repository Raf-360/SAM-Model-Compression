// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from benchmark_interfaces:msg/BenchmarkStatus.idl
// generated code does not contain a copyright notice

#include "benchmark_interfaces/msg/detail/benchmark_status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
const rosidl_type_hash_t *
benchmark_interfaces__msg__BenchmarkStatus__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xb4, 0x39, 0x5f, 0x0f, 0x1a, 0x24, 0x2f, 0xff,
      0x18, 0x01, 0xf6, 0xda, 0x93, 0x49, 0xaf, 0x4a,
      0x15, 0x92, 0x3a, 0xb2, 0x86, 0x84, 0x3d, 0xcb,
      0xfa, 0x77, 0xe6, 0xd4, 0x7b, 0x4d, 0x05, 0x43,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char benchmark_interfaces__msg__BenchmarkStatus__TYPE_NAME[] = "benchmark_interfaces/msg/BenchmarkStatus";

// Define type names, field names, and default values
static char benchmark_interfaces__msg__BenchmarkStatus__FIELD_NAME__run_id[] = "run_id";
static char benchmark_interfaces__msg__BenchmarkStatus__FIELD_NAME__model_name[] = "model_name";
static char benchmark_interfaces__msg__BenchmarkStatus__FIELD_NAME__component[] = "component";
static char benchmark_interfaces__msg__BenchmarkStatus__FIELD_NAME__state[] = "state";
static char benchmark_interfaces__msg__BenchmarkStatus__FIELD_NAME__message[] = "message";
static char benchmark_interfaces__msg__BenchmarkStatus__FIELD_NAME__total_frames[] = "total_frames";
static char benchmark_interfaces__msg__BenchmarkStatus__FIELD_NAME__completed_frames[] = "completed_frames";
static char benchmark_interfaces__msg__BenchmarkStatus__FIELD_NAME__failed_frames[] = "failed_frames";

static rosidl_runtime_c__type_description__Field benchmark_interfaces__msg__BenchmarkStatus__FIELDS[] = {
  {
    {benchmark_interfaces__msg__BenchmarkStatus__FIELD_NAME__run_id, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__BenchmarkStatus__FIELD_NAME__model_name, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__BenchmarkStatus__FIELD_NAME__component, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__BenchmarkStatus__FIELD_NAME__state, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__BenchmarkStatus__FIELD_NAME__message, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__BenchmarkStatus__FIELD_NAME__total_frames, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__BenchmarkStatus__FIELD_NAME__completed_frames, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__BenchmarkStatus__FIELD_NAME__failed_frames, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
benchmark_interfaces__msg__BenchmarkStatus__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {benchmark_interfaces__msg__BenchmarkStatus__TYPE_NAME, 40, 40},
      {benchmark_interfaces__msg__BenchmarkStatus__FIELDS, 8, 8},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Experiment identification\n"
  "string run_id\n"
  "string model_name\n"
  "\n"
  "# Node or component reporting status\n"
  "string component\n"
  "\n"
  "# Experiment state\n"
  "string state\n"
  "string message\n"
  "\n"
  "# Experiment progress\n"
  "uint32 total_frames\n"
  "uint32 completed_frames\n"
  "uint32 failed_frames";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
benchmark_interfaces__msg__BenchmarkStatus__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {benchmark_interfaces__msg__BenchmarkStatus__TYPE_NAME, 40, 40},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 251, 251},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
benchmark_interfaces__msg__BenchmarkStatus__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *benchmark_interfaces__msg__BenchmarkStatus__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
