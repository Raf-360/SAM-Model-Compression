// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from benchmark_interfaces:msg/SegmentationResult.idl
// generated code does not contain a copyright notice

#include "benchmark_interfaces/msg/detail/segmentation_result__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
const rosidl_type_hash_t *
benchmark_interfaces__msg__SegmentationResult__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xa5, 0x9c, 0x4d, 0xa8, 0x96, 0x2d, 0x65, 0x1b,
      0x0e, 0xdf, 0xb3, 0x8b, 0x0f, 0xad, 0x2a, 0x4b,
      0x13, 0x69, 0x3d, 0x48, 0x24, 0xec, 0xf8, 0xa3,
      0xf8, 0xdd, 0x04, 0x38, 0x25, 0x4f, 0x5a, 0x91,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "benchmark_interfaces/msg/detail/mask_prediction__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "sensor_msgs/msg/detail/image__functions.h"
#include "std_msgs/msg/detail/header__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t benchmark_interfaces__msg__MaskPrediction__EXPECTED_HASH = {1, {
    0xc9, 0xe0, 0xe0, 0x37, 0xe8, 0xdf, 0x1a, 0xcb,
    0x3a, 0x1f, 0x21, 0x84, 0x16, 0x80, 0xf1, 0xa8,
    0x77, 0x1a, 0x39, 0xa7, 0xf7, 0x26, 0xc9, 0xfd,
    0x1d, 0x84, 0x4d, 0x66, 0x0c, 0x25, 0xc2, 0x99,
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

static char benchmark_interfaces__msg__SegmentationResult__TYPE_NAME[] = "benchmark_interfaces/msg/SegmentationResult";
static char benchmark_interfaces__msg__MaskPrediction__TYPE_NAME[] = "benchmark_interfaces/msg/MaskPrediction";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char sensor_msgs__msg__Image__TYPE_NAME[] = "sensor_msgs/msg/Image";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__run_id[] = "run_id";
static char benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__model_name[] = "model_name";
static char benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__sequence_id[] = "sequence_id";
static char benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__image_id[] = "image_id";
static char benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__t0_ns[] = "t0_ns";
static char benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__t1_ns[] = "t1_ns";
static char benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__t2_ns[] = "t2_ns";
static char benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__encoder_ms[] = "encoder_ms";
static char benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__encoder_success[] = "encoder_success";
static char benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__error_message[] = "error_message";
static char benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__predictions[] = "predictions";

static rosidl_runtime_c__type_description__Field benchmark_interfaces__msg__SegmentationResult__FIELDS[] = {
  {
    {benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__run_id, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__model_name, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__sequence_id, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__image_id, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__t0_ns, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__t1_ns, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__t2_ns, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__encoder_ms, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__encoder_success, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__error_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__SegmentationResult__FIELD_NAME__predictions, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {benchmark_interfaces__msg__MaskPrediction__TYPE_NAME, 39, 39},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription benchmark_interfaces__msg__SegmentationResult__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {benchmark_interfaces__msg__MaskPrediction__TYPE_NAME, 39, 39},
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
benchmark_interfaces__msg__SegmentationResult__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {benchmark_interfaces__msg__SegmentationResult__TYPE_NAME, 43, 43},
      {benchmark_interfaces__msg__SegmentationResult__FIELDS, 11, 11},
    },
    {benchmark_interfaces__msg__SegmentationResult__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    assert(0 == memcmp(&benchmark_interfaces__msg__MaskPrediction__EXPECTED_HASH, benchmark_interfaces__msg__MaskPrediction__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = benchmark_interfaces__msg__MaskPrediction__get_type_description(NULL)->type_description.fields;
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
  "# Monotonic timestamps\n"
  "uint64 t0_ns\n"
  "uint64 t1_ns\n"
  "uint64 t2_ns\n"
  "\n"
  "# Shared image encoder latency\n"
  "float64 encoder_ms\n"
  "\n"
  "# Encoder status\n"
  "bool encoder_success\n"
  "string error_message\n"
  "\n"
  "# All predictions associated with the image\n"
  "MaskPrediction[] predictions";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
benchmark_interfaces__msg__SegmentationResult__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {benchmark_interfaces__msg__SegmentationResult__TYPE_NAME, 43, 43},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 367, 367},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
benchmark_interfaces__msg__SegmentationResult__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *benchmark_interfaces__msg__SegmentationResult__get_individual_type_description_source(NULL),
    sources[1] = *benchmark_interfaces__msg__MaskPrediction__get_individual_type_description_source(NULL);
    sources[2] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[3] = *sensor_msgs__msg__Image__get_individual_type_description_source(NULL);
    sources[4] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
