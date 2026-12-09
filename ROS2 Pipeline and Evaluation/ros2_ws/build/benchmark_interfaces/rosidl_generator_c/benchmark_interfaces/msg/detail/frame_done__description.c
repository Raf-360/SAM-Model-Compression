// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from benchmark_interfaces:msg/FrameDone.idl
// generated code does not contain a copyright notice

#include "benchmark_interfaces/msg/detail/frame_done__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
const rosidl_type_hash_t *
benchmark_interfaces__msg__FrameDone__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xaa, 0x01, 0x03, 0x5b, 0x89, 0x14, 0x25, 0xfe,
      0xf3, 0x31, 0xbc, 0x7c, 0x80, 0x5e, 0x35, 0xb0,
      0x1e, 0x8e, 0x7a, 0x67, 0xd3, 0x7b, 0xba, 0x1c,
      0x56, 0xd4, 0x74, 0x92, 0x71, 0xcb, 0x49, 0xc0,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char benchmark_interfaces__msg__FrameDone__TYPE_NAME[] = "benchmark_interfaces/msg/FrameDone";

// Define type names, field names, and default values
static char benchmark_interfaces__msg__FrameDone__FIELD_NAME__run_id[] = "run_id";
static char benchmark_interfaces__msg__FrameDone__FIELD_NAME__model_name[] = "model_name";
static char benchmark_interfaces__msg__FrameDone__FIELD_NAME__sequence_id[] = "sequence_id";
static char benchmark_interfaces__msg__FrameDone__FIELD_NAME__image_id[] = "image_id";
static char benchmark_interfaces__msg__FrameDone__FIELD_NAME__status[] = "status";
static char benchmark_interfaces__msg__FrameDone__FIELD_NAME__error_message[] = "error_message";
static char benchmark_interfaces__msg__FrameDone__FIELD_NAME__expected_prompts[] = "expected_prompts";
static char benchmark_interfaces__msg__FrameDone__FIELD_NAME__successful_prompts[] = "successful_prompts";
static char benchmark_interfaces__msg__FrameDone__FIELD_NAME__failed_prompts[] = "failed_prompts";
static char benchmark_interfaces__msg__FrameDone__FIELD_NAME__t4_ns[] = "t4_ns";

static rosidl_runtime_c__type_description__Field benchmark_interfaces__msg__FrameDone__FIELDS[] = {
  {
    {benchmark_interfaces__msg__FrameDone__FIELD_NAME__run_id, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameDone__FIELD_NAME__model_name, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameDone__FIELD_NAME__sequence_id, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameDone__FIELD_NAME__image_id, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameDone__FIELD_NAME__status, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameDone__FIELD_NAME__error_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameDone__FIELD_NAME__expected_prompts, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameDone__FIELD_NAME__successful_prompts, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameDone__FIELD_NAME__failed_prompts, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameDone__FIELD_NAME__t4_ns, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
benchmark_interfaces__msg__FrameDone__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {benchmark_interfaces__msg__FrameDone__TYPE_NAME, 34, 34},
      {benchmark_interfaces__msg__FrameDone__FIELDS, 10, 10},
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
  "# Frame identification\n"
  "uint64 sequence_id\n"
  "uint64 image_id\n"
  "\n"
  "# Terminal frame outcome\n"
  "string status\n"
  "string error_message\n"
  "\n"
  "# Prediction counts\n"
  "uint32 expected_prompts\n"
  "uint32 successful_prompts\n"
  "uint32 failed_prompts\n"
  "\n"
  "# Evaluation completion timestamp\n"
  "uint64 t4_ns";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
benchmark_interfaces__msg__FrameDone__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {benchmark_interfaces__msg__FrameDone__TYPE_NAME, 34, 34},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 321, 321},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
benchmark_interfaces__msg__FrameDone__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *benchmark_interfaces__msg__FrameDone__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
