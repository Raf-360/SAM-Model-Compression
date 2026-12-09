// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from benchmark_interfaces:msg/FrameMetrics.idl
// generated code does not contain a copyright notice

#include "benchmark_interfaces/msg/detail/frame_metrics__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_benchmark_interfaces
const rosidl_type_hash_t *
benchmark_interfaces__msg__FrameMetrics__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x45, 0x2e, 0x30, 0xc3, 0xb5, 0x9e, 0x44, 0x34,
      0x2b, 0xb6, 0x57, 0x6b, 0xeb, 0xd2, 0xa7, 0x75,
      0xb1, 0x23, 0x9b, 0xf5, 0x60, 0xb9, 0x75, 0x12,
      0x1c, 0x57, 0x13, 0x66, 0xe4, 0x0b, 0xe1, 0x2f,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char benchmark_interfaces__msg__FrameMetrics__TYPE_NAME[] = "benchmark_interfaces/msg/FrameMetrics";

// Define type names, field names, and default values
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__run_id[] = "run_id";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__model_name[] = "model_name";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__sequence_id[] = "sequence_id";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__image_id[] = "image_id";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__t0_ns[] = "t0_ns";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__t1_ns[] = "t1_ns";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__t2_ns[] = "t2_ns";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__t3_ns[] = "t3_ns";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__t4_ns[] = "t4_ns";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__encoder_ms[] = "encoder_ms";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__decoder_total_ms[] = "decoder_total_ms";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__input_latency_ms[] = "input_latency_ms";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__inference_latency_ms[] = "inference_latency_ms";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__output_latency_ms[] = "output_latency_ms";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__end_to_end_latency_ms[] = "end_to_end_latency_ms";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__evaluation_latency_ms[] = "evaluation_latency_ms";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__expected_prompts[] = "expected_prompts";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__successful_prompts[] = "successful_prompts";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__failed_prompts[] = "failed_prompts";
static char benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__status[] = "status";

static rosidl_runtime_c__type_description__Field benchmark_interfaces__msg__FrameMetrics__FIELDS[] = {
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__run_id, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__model_name, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__sequence_id, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__image_id, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__t0_ns, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__t1_ns, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__t2_ns, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__t3_ns, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__t4_ns, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__encoder_ms, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__decoder_total_ms, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__input_latency_ms, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__inference_latency_ms, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__output_latency_ms, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__end_to_end_latency_ms, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__evaluation_latency_ms, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__expected_prompts, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__successful_prompts, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__failed_prompts, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {benchmark_interfaces__msg__FrameMetrics__FIELD_NAME__status, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
benchmark_interfaces__msg__FrameMetrics__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {benchmark_interfaces__msg__FrameMetrics__TYPE_NAME, 37, 37},
      {benchmark_interfaces__msg__FrameMetrics__FIELDS, 20, 20},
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
  "# Pipeline timestamps\n"
  "uint64 t0_ns\n"
  "uint64 t1_ns\n"
  "uint64 t2_ns\n"
  "uint64 t3_ns\n"
  "uint64 t4_ns\n"
  "\n"
  "# Model latency\n"
  "float64 encoder_ms\n"
  "float64 decoder_total_ms\n"
  "\n"
  "# ROS 2 latency\n"
  "float64 input_latency_ms\n"
  "float64 inference_latency_ms\n"
  "float64 output_latency_ms\n"
  "float64 end_to_end_latency_ms\n"
  "float64 evaluation_latency_ms\n"
  "\n"
  "# Prediction counts\n"
  "uint32 expected_prompts\n"
  "uint32 successful_prompts\n"
  "uint32 failed_prompts\n"
  "\n"
  "# Frame outcome\n"
  "string status";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
benchmark_interfaces__msg__FrameMetrics__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {benchmark_interfaces__msg__FrameMetrics__TYPE_NAME, 37, 37},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 549, 549},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
benchmark_interfaces__msg__FrameMetrics__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *benchmark_interfaces__msg__FrameMetrics__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
