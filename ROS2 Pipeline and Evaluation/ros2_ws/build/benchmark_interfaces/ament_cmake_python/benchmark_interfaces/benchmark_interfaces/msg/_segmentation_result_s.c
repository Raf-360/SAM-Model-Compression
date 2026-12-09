// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from benchmark_interfaces:msg/SegmentationResult.idl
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
#include "benchmark_interfaces/msg/detail/segmentation_result__struct.h"
#include "benchmark_interfaces/msg/detail/segmentation_result__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"

#include "rosidl_runtime_c/primitives_sequence.h"
#include "rosidl_runtime_c/primitives_sequence_functions.h"

// Nested array functions includes
#include "benchmark_interfaces/msg/detail/mask_prediction__functions.h"
// end nested array functions include
bool benchmark_interfaces__msg__mask_prediction__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * benchmark_interfaces__msg__mask_prediction__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool benchmark_interfaces__msg__segmentation_result__convert_from_py(PyObject * _pymsg, void * _ros_message)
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
    assert(strncmp("benchmark_interfaces.msg._segmentation_result", (char *)PyUnicode_1BYTE_DATA(module_attr), 45) == 0);
    assert(strncmp("SegmentationResult", (char *)PyUnicode_1BYTE_DATA(name_attr), 18) == 0);

    Py_DECREF(module_attr);
    Py_DECREF(name_attr);
    Py_DECREF(class_attr);
  }
  benchmark_interfaces__msg__SegmentationResult * ros_message = _ros_message;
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
  {  // encoder_ms
    PyObject * field = PyObject_GetAttrString(_pymsg, "encoder_ms");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->encoder_ms = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // encoder_success
    PyObject * field = PyObject_GetAttrString(_pymsg, "encoder_success");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->encoder_success = (Py_True == field);
    Py_DECREF(field);
  }
  {  // error_message
    PyObject * field = PyObject_GetAttrString(_pymsg, "error_message");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->error_message, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // predictions
    PyObject * field = PyObject_GetAttrString(_pymsg, "predictions");
    if (!field) {
      return false;
    }
    PyObject * seq_field = PySequence_Fast(field, "expected a sequence in 'predictions'");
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
    if (!benchmark_interfaces__msg__MaskPrediction__Sequence__init(&(ros_message->predictions), size)) {
      PyErr_SetString(PyExc_RuntimeError, "unable to create benchmark_interfaces__msg__MaskPrediction__Sequence ros_message");
      Py_DECREF(seq_field);
      Py_DECREF(field);
      return false;
    }
    benchmark_interfaces__msg__MaskPrediction * dest = ros_message->predictions.data;
    for (Py_ssize_t i = 0; i < size; ++i) {
      if (!benchmark_interfaces__msg__mask_prediction__convert_from_py(PySequence_Fast_GET_ITEM(seq_field, i), &dest[i])) {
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
PyObject * benchmark_interfaces__msg__segmentation_result__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of SegmentationResult */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("benchmark_interfaces.msg._segmentation_result");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "SegmentationResult");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  benchmark_interfaces__msg__SegmentationResult * ros_message = (benchmark_interfaces__msg__SegmentationResult *)raw_ros_message;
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
  {  // encoder_success
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->encoder_success ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "encoder_success", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // error_message
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->error_message.data,
      strlen(ros_message->error_message.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "error_message", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // predictions
    PyObject * field = NULL;
    size_t size = ros_message->predictions.size;
    field = PyList_New(size);
    if (!field) {
      return NULL;
    }
    benchmark_interfaces__msg__MaskPrediction * item;
    for (size_t i = 0; i < size; ++i) {
      item = &(ros_message->predictions.data[i]);
      PyObject * pyitem = benchmark_interfaces__msg__mask_prediction__convert_to_py(item);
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
      int rc = PyObject_SetAttrString(_pymessage, "predictions", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
