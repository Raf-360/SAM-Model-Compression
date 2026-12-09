// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from benchmark_interfaces:msg/FrameMetrics.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "benchmark_interfaces/msg/detail/frame_metrics__struct.h"
#include "benchmark_interfaces/msg/detail/frame_metrics__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool benchmark_interfaces__msg__frame_metrics__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
    if (class_attr == NULL) {
      return false;
    }
    PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
    if (name_attr == NULL) {
      Py_DECREF(class_attr);
      return false;
    }
    PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
    if (module_attr == NULL) {
      Py_DECREF(name_attr);
      Py_DECREF(class_attr);
      return false;
    }

    // PyUnicode_1BYTE_DATA is just a cast
    assert(strncmp("benchmark_interfaces.msg._frame_metrics", (char *)PyUnicode_1BYTE_DATA(module_attr), 39) == 0);
    assert(strncmp("FrameMetrics", (char *)PyUnicode_1BYTE_DATA(name_attr), 12) == 0);

    Py_DECREF(module_attr);
    Py_DECREF(name_attr);
    Py_DECREF(class_attr);
  }
  benchmark_interfaces__msg__FrameMetrics * ros_message = _ros_message;
  {  // run_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "run_id");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->run_id, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // model_name
    PyObject * field = PyObject_GetAttrString(_pymsg, "model_name");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->model_name, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // sequence_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "sequence_id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->sequence_id = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // image_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "image_id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->image_id = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // t0_ns
    PyObject * field = PyObject_GetAttrString(_pymsg, "t0_ns");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->t0_ns = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // t1_ns
    PyObject * field = PyObject_GetAttrString(_pymsg, "t1_ns");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->t1_ns = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // t2_ns
    PyObject * field = PyObject_GetAttrString(_pymsg, "t2_ns");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->t2_ns = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // t3_ns
    PyObject * field = PyObject_GetAttrString(_pymsg, "t3_ns");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->t3_ns = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // t4_ns
    PyObject * field = PyObject_GetAttrString(_pymsg, "t4_ns");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->t4_ns = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // encoder_ms
    PyObject * field = PyObject_GetAttrString(_pymsg, "encoder_ms");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->encoder_ms = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // decoder_total_ms
    PyObject * field = PyObject_GetAttrString(_pymsg, "decoder_total_ms");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->decoder_total_ms = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // input_latency_ms
    PyObject * field = PyObject_GetAttrString(_pymsg, "input_latency_ms");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->input_latency_ms = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // inference_latency_ms
    PyObject * field = PyObject_GetAttrString(_pymsg, "inference_latency_ms");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->inference_latency_ms = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // output_latency_ms
    PyObject * field = PyObject_GetAttrString(_pymsg, "output_latency_ms");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->output_latency_ms = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // end_to_end_latency_ms
    PyObject * field = PyObject_GetAttrString(_pymsg, "end_to_end_latency_ms");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->end_to_end_latency_ms = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // evaluation_latency_ms
    PyObject * field = PyObject_GetAttrString(_pymsg, "evaluation_latency_ms");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->evaluation_latency_ms = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // expected_prompts
    PyObject * field = PyObject_GetAttrString(_pymsg, "expected_prompts");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->expected_prompts = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // successful_prompts
    PyObject * field = PyObject_GetAttrString(_pymsg, "successful_prompts");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->successful_prompts = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // failed_prompts
    PyObject * field = PyObject_GetAttrString(_pymsg, "failed_prompts");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->failed_prompts = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // status
    PyObject * field = PyObject_GetAttrString(_pymsg, "status");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->status, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * benchmark_interfaces__msg__frame_metrics__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of FrameMetrics */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("benchmark_interfaces.msg._frame_metrics");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "FrameMetrics");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  benchmark_interfaces__msg__FrameMetrics * ros_message = (benchmark_interfaces__msg__FrameMetrics *)raw_ros_message;
  {  // run_id
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->run_id.data,
      strlen(ros_message->run_id.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "run_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // model_name
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->model_name.data,
      strlen(ros_message->model_name.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "model_name", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // sequence_id
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->sequence_id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "sequence_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // image_id
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->image_id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "image_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // t0_ns
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->t0_ns);
    {
      int rc = PyObject_SetAttrString(_pymessage, "t0_ns", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // t1_ns
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->t1_ns);
    {
      int rc = PyObject_SetAttrString(_pymessage, "t1_ns", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // t2_ns
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->t2_ns);
    {
      int rc = PyObject_SetAttrString(_pymessage, "t2_ns", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // t3_ns
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->t3_ns);
    {
      int rc = PyObject_SetAttrString(_pymessage, "t3_ns", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // t4_ns
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->t4_ns);
    {
      int rc = PyObject_SetAttrString(_pymessage, "t4_ns", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // encoder_ms
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->encoder_ms);
    {
      int rc = PyObject_SetAttrString(_pymessage, "encoder_ms", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // decoder_total_ms
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->decoder_total_ms);
    {
      int rc = PyObject_SetAttrString(_pymessage, "decoder_total_ms", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // input_latency_ms
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->input_latency_ms);
    {
      int rc = PyObject_SetAttrString(_pymessage, "input_latency_ms", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // inference_latency_ms
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->inference_latency_ms);
    {
      int rc = PyObject_SetAttrString(_pymessage, "inference_latency_ms", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // output_latency_ms
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->output_latency_ms);
    {
      int rc = PyObject_SetAttrString(_pymessage, "output_latency_ms", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // end_to_end_latency_ms
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->end_to_end_latency_ms);
    {
      int rc = PyObject_SetAttrString(_pymessage, "end_to_end_latency_ms", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // evaluation_latency_ms
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->evaluation_latency_ms);
    {
      int rc = PyObject_SetAttrString(_pymessage, "evaluation_latency_ms", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // expected_prompts
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->expected_prompts);
    {
      int rc = PyObject_SetAttrString(_pymessage, "expected_prompts", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // successful_prompts
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->successful_prompts);
    {
      int rc = PyObject_SetAttrString(_pymessage, "successful_prompts", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // failed_prompts
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->failed_prompts);
    {
      int rc = PyObject_SetAttrString(_pymessage, "failed_prompts", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // status
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->status.data,
      strlen(ros_message->status.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
