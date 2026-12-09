// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from benchmark_interfaces:msg/FrameDone.idl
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
#include "benchmark_interfaces/msg/detail/frame_done__struct.h"
#include "benchmark_interfaces/msg/detail/frame_done__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool benchmark_interfaces__msg__frame_done__convert_from_py(PyObject * _pymsg, void * _ros_message)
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
    assert(strncmp("benchmark_interfaces.msg._frame_done", (char *)PyUnicode_1BYTE_DATA(module_attr), 36) == 0);
    assert(strncmp("FrameDone", (char *)PyUnicode_1BYTE_DATA(name_attr), 9) == 0);

    Py_DECREF(module_attr);
    Py_DECREF(name_attr);
    Py_DECREF(class_attr);
  }
  benchmark_interfaces__msg__FrameDone * ros_message = _ros_message;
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
  {  // t4_ns
    PyObject * field = PyObject_GetAttrString(_pymsg, "t4_ns");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->t4_ns = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * benchmark_interfaces__msg__frame_done__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of FrameDone */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("benchmark_interfaces.msg._frame_done");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "FrameDone");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  benchmark_interfaces__msg__FrameDone * ros_message = (benchmark_interfaces__msg__FrameDone *)raw_ros_message;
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

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
