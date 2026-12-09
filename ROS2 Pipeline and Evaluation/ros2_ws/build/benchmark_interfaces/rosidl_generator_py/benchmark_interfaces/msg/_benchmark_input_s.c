// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from benchmark_interfaces:msg/BenchmarkInput.idl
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
#include "benchmark_interfaces/msg/detail/benchmark_input__struct.h"
#include "benchmark_interfaces/msg/detail/benchmark_input__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"

#include "rosidl_runtime_c/primitives_sequence.h"
#include "rosidl_runtime_c/primitives_sequence_functions.h"

// Nested array functions includes
#include "benchmark_interfaces/msg/detail/segmentation_prompt__functions.h"
// end nested array functions include
ROSIDL_GENERATOR_C_IMPORT
bool sensor_msgs__msg__image__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * sensor_msgs__msg__image__convert_to_py(void * raw_ros_message);
bool benchmark_interfaces__msg__segmentation_prompt__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * benchmark_interfaces__msg__segmentation_prompt__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool benchmark_interfaces__msg__benchmark_input__convert_from_py(PyObject * _pymsg, void * _ros_message)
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
    assert(strncmp("benchmark_interfaces.msg._benchmark_input", (char *)PyUnicode_1BYTE_DATA(module_attr), 41) == 0);
    assert(strncmp("BenchmarkInput", (char *)PyUnicode_1BYTE_DATA(name_attr), 14) == 0);

    Py_DECREF(module_attr);
    Py_DECREF(name_attr);
    Py_DECREF(class_attr);
  }
  benchmark_interfaces__msg__BenchmarkInput * ros_message = _ros_message;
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
  {  // image
    PyObject * field = PyObject_GetAttrString(_pymsg, "image");
    if (!field) {
      return false;
    }
    if (!sensor_msgs__msg__image__convert_from_py(field, &ros_message->image)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // prompts
    PyObject * field = PyObject_GetAttrString(_pymsg, "prompts");
    if (!field) {
      return false;
    }
    PyObject * seq_field = PySequence_Fast(field, "expected a sequence in 'prompts'");
    if (!seq_field) {
      Py_DECREF(field);
      return false;
    }
    Py_ssize_t size = PySequence_Size(field);
    if (-1 == size) {
      Py_DECREF(seq_field);
      Py_DECREF(field);
      return false;
    }
    if (!benchmark_interfaces__msg__SegmentationPrompt__Sequence__init(&(ros_message->prompts), size)) {
      PyErr_SetString(PyExc_RuntimeError, "unable to create benchmark_interfaces__msg__SegmentationPrompt__Sequence ros_message");
      Py_DECREF(seq_field);
      Py_DECREF(field);
      return false;
    }
    benchmark_interfaces__msg__SegmentationPrompt * dest = ros_message->prompts.data;
    for (Py_ssize_t i = 0; i < size; ++i) {
      if (!benchmark_interfaces__msg__segmentation_prompt__convert_from_py(PySequence_Fast_GET_ITEM(seq_field, i), &dest[i])) {
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
    }
    Py_DECREF(seq_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * benchmark_interfaces__msg__benchmark_input__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of BenchmarkInput */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("benchmark_interfaces.msg._benchmark_input");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "BenchmarkInput");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  benchmark_interfaces__msg__BenchmarkInput * ros_message = (benchmark_interfaces__msg__BenchmarkInput *)raw_ros_message;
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
  {  // image
    PyObject * field = NULL;
    field = sensor_msgs__msg__image__convert_to_py(&ros_message->image);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "image", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // prompts
    PyObject * field = NULL;
    size_t size = ros_message->prompts.size;
    field = PyList_New(size);
    if (!field) {
      return NULL;
    }
    benchmark_interfaces__msg__SegmentationPrompt * item;
    for (size_t i = 0; i < size; ++i) {
      item = &(ros_message->prompts.data[i]);
      PyObject * pyitem = benchmark_interfaces__msg__segmentation_prompt__convert_to_py(item);
      if (!pyitem) {
        Py_DECREF(field);
        return NULL;
      }
      int rc = PyList_SetItem(field, i, pyitem);
      (void)rc;
      assert(rc == 0);
    }
    assert(PySequence_Check(field));
    {
      int rc = PyObject_SetAttrString(_pymessage, "prompts", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
