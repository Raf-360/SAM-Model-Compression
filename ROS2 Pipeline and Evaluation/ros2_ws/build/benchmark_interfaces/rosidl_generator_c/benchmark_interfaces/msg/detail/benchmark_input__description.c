// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from benchmark_interfaces:msg/BenchmarkInput.idl
// generated code does not contain a copyright notice

#include "benchmark_interfaces/msg/detail/benchmark_input__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
const rosidl_type_hash_t *
benchmark_interfaces__msg__BenchmarkInput__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x51, 0xb3, 0x8c, 0xe5, 0x70, 0xd7, 0xf3, 0xad,
      0x9c, 0xb6, 0x4d, 0x41, 0x0e, 0x6e, 0xcd, 0xc4,
      0xa7, 0xf7, 0xca, 0x2d, 0x95, 0xae, 0x35, 0xaa,
      0x6b, 0xf9, 0xdf, 0x78, 0xb9, 0x62, 0xf1, 0x24,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "benchmark_interfaces/msg/detail/segmentation_prompt__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "sensor_msgs/msg/detail/image__functions.h"
#include "std_msgs/msg/detail/header__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t benchmark_interfaces__msg__SegmentationPrompt__EXPECTED_HASH = {1, {
    0x1c, 0xaf, 0x9a, 0x37, 0x3e, 0xc0, 0x2b, 0xa4,
    0xbb, 0x55, 0x3c, 0xf1, 0x06, 0x71, 0x8e, 0x2a,
    0x8f, 0x83, 0x05, 0x70, 0x1a, 0x90, 0xf3, 0x54,
    0x03, 0x89, 0x00, 0xda, 0x86, 0x6e, 0x6a, 0xd6,
  }};
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t sensor_msgs__msg__Image__EXPECTED_HASH = {1, {
    0xd3, 0x1d, 0x41, 0xa9, 0xa4, 0xc4, 0xbc, 0x8e,
    0xae, 0x9b, 0xe7, 0x57, 0xb0, 0xbe, 0xed, 0x30,
    0x65, 0x64, 0xf7, 0x52, 0x6c, 0x88, 0xea, 0x6a,
    0x45, 0x88, 0xfb, 0x95, 0x82, 0x52, 0x7d, 0x47,
  }};
static const rosidl_type_hash_t std_msgs__msg__Header__EXPECTED_HASH = {1, {
    0xf4, 0x9f, 0xb3, 0xae, 0x2c, 0xf0, 0x70, 0xf7,
    0x93, 0x64, 0x5f, 0xf7, 0x49, 0x68, 0x3a, 0xc6,
    0xb0, 0x62, 0x03, 0xe4, 0x1c, 0x89, 0x1e, 0x17,
    0x70, 0x1b, 0x1c, 0xb5, 0x97, 0xce, 0x6a, 0x01,
  }};
#endif

static char benchmark_interfaces__msg__BenchmarkInput__TYPE_NAME[] = "benchmark_interfaces/msg/BenchmarkInput";
static char benchmark_interfaces__msg__SegmentationPrompt__TYPE_NAME[] = "benchmark_interfaces/msg/SegmentationPrompt";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char sensor_msgs__msg__Image__TYPE_NAME[] = "sensor_msgs/msg/Image";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char benchmark_interfaces__msg__BenchmarkInput__FIELD_NAME__run_id[] = "run_id";
static char benchmark_interfaces__msg__BenchmarkInput__FIELD_NAME__model_name[] = "model_name";
static char benchmark_interfaces__msg__BenchmarkInput__FIELD_NAME__sequence_id[] = "sequence_id";
static char benchmark_interfaces__msg__BenchmarkInput__FIELD_NAME__image_id[] = "image_id";
static char benchmark_interfaces__msg__BenchmarkInput__FIELD_NAME__t0_ns[] = "t0_ns";
static char benchmark_interfaces__msg__BenchmarkInput__FIELD_NAME__image[] = "image";
static char benchmark_interfaces__msg__BenchmarkInput__FIELD_NAME__prompts[] = "prompts";

static rosidl_runtime_c__type_description__Field benchmark_interfaces__msg__BenchmarkInput__FIELDS[] = {
  {
    {benchmark_interfaces__msg__BenchmarkInput__FIELD_NAME__run_id, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__BenchmarkInput__FIELD_NAME__model_name, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__BenchmarkInput__FIELD_NAME__sequence_id, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__BenchmarkInput__FIELD_NAME__image_id, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__BenchmarkInput__FIELD_NAME__t0_ns, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__BenchmarkInput__FIELD_NAME__image, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {sensor_msgs__msg__Image__TYPE_NAME, 21, 21},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__BenchmarkInput__FIELD_NAME__prompts, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {benchmark_interfaces__msg__SegmentationPrompt__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription benchmark_interfaces__msg__BenchmarkInput__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {benchmark_interfaces__msg__SegmentationPrompt__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {sensor_msgs__msg__Image__TYPE_NAME, 21, 21},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
benchmark_interfaces__msg__BenchmarkInput__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {benchmark_interfaces__msg__BenchmarkInput__TYPE_NAME, 39, 39},
      {benchmark_interfaces__msg__BenchmarkInput__FIELDS, 7, 7},
    },
    {benchmark_interfaces__msg__BenchmarkInput__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    assert(0 == memcmp(&benchmark_interfaces__msg__SegmentationPrompt__EXPECTED_HASH, benchmark_interfaces__msg__SegmentationPrompt__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = benchmark_interfaces__msg__SegmentationPrompt__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&sensor_msgs__msg__Image__EXPECTED_HASH, sensor_msgs__msg__Image__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = sensor_msgs__msg__Image__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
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
  "# Publisher timestamp\n"
  "uint64 t0_ns\n"
  "\n"
  "# Original RGB image\n"
  "sensor_msgs/Image image\n"
  "\n"
  "# All prompts associated with this image\n"
  "SegmentationPrompt[] prompts";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
benchmark_interfaces__msg__BenchmarkInput__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {benchmark_interfaces__msg__BenchmarkInput__TYPE_NAME, 39, 39},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 272, 272},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
benchmark_interfaces__msg__BenchmarkInput__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *benchmark_interfaces__msg__BenchmarkInput__get_individual_type_description_source(NULL),
    sources[1] = *benchmark_interfaces__msg__SegmentationPrompt__get_individual_type_description_source(NULL);
    sources[2] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[3] = *sensor_msgs__msg__Image__get_individual_type_description_source(NULL);
    sources[4] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
