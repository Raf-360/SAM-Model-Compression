// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from benchmark_interfaces:msg/SegmentationPrompt.idl
// generated code does not contain a copyright notice

#include "benchmark_interfaces/msg/detail/segmentation_prompt__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
const rosidl_type_hash_t *
benchmark_interfaces__msg__SegmentationPrompt__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x1c, 0xaf, 0x9a, 0x37, 0x3e, 0xc0, 0x2b, 0xa4,
      0xbb, 0x55, 0x3c, 0xf1, 0x06, 0x71, 0x8e, 0x2a,
      0x8f, 0x83, 0x05, 0x70, 0x1a, 0x90, 0xf3, 0x54,
      0x03, 0x89, 0x00, 0xda, 0x86, 0x6e, 0x6a, 0xd6,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char benchmark_interfaces__msg__SegmentationPrompt__TYPE_NAME[] = "benchmark_interfaces/msg/SegmentationPrompt";

// Define type names, field names, and default values
static char benchmark_interfaces__msg__SegmentationPrompt__FIELD_NAME__annotation_id[] = "annotation_id";
static char benchmark_interfaces__msg__SegmentationPrompt__FIELD_NAME__category_id[] = "category_id";
static char benchmark_interfaces__msg__SegmentationPrompt__FIELD_NAME__prompt_type[] = "prompt_type";
static char benchmark_interfaces__msg__SegmentationPrompt__FIELD_NAME__box_xyxy[] = "box_xyxy";
static char benchmark_interfaces__msg__SegmentationPrompt__FIELD_NAME__point_coords[] = "point_coords";
static char benchmark_interfaces__msg__SegmentationPrompt__FIELD_NAME__point_labels[] = "point_labels";

static rosidl_runtime_c__type_description__Field benchmark_interfaces__msg__SegmentationPrompt__FIELDS[] = {
  {
    {benchmark_interfaces__msg__SegmentationPrompt__FIELD_NAME__annotation_id, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__SegmentationPrompt__FIELD_NAME__category_id, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__SegmentationPrompt__FIELD_NAME__prompt_type, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__SegmentationPrompt__FIELD_NAME__box_xyxy, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__SegmentationPrompt__FIELD_NAME__point_coords, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__SegmentationPrompt__FIELD_NAME__point_labels, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
benchmark_interfaces__msg__SegmentationPrompt__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {benchmark_interfaces__msg__SegmentationPrompt__TYPE_NAME, 43, 43},
      {benchmark_interfaces__msg__SegmentationPrompt__FIELDS, 6, 6},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Object identification\n"
  "uint64 annotation_id\n"
  "uint32 category_id\n"
  "\n"
  "# Prompt type: box or point\n"
  "string prompt_type\n"
  "\n"
  "# Bounding box in XYXY format\n"
  "float32[4] box_xyxy\n"
  "\n"
  "# Flattened point coordinates\n"
  "float32[] point_coords\n"
  "int32[] point_labels";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
benchmark_interfaces__msg__SegmentationPrompt__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {benchmark_interfaces__msg__SegmentationPrompt__TYPE_NAME, 43, 43},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 238, 238},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
benchmark_interfaces__msg__SegmentationPrompt__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *benchmark_interfaces__msg__SegmentationPrompt__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
