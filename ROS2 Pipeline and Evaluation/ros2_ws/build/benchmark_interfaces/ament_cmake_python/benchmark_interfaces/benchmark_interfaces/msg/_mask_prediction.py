# generated from rosidl_generator_py/resource/_idl.py.em
# with input from benchmark_interfaces:msg/MaskPrediction.idl
# generated code does not contain a copyright notice

from __future__ import annotations

import collections.abc
import os
import typing

import rosidl_pycommon.interface_base_classes

if typing.TYPE_CHECKING:
    from ctypes import Structure

    class PyCapsule(Structure):
        pass  # don't need to define the full structure


# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
ros_python_check_fields = os.getenv('ROS_PYTHON_CHECK_FIELDS', default='')


if typing.TYPE_CHECKING:
    import sensor_msgs.msg  # noqa: E402, I100, I201, I300


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_MaskPrediction(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'MaskPrediction'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class MaskPredictionConstants(typing.TypedDict):
        pass

    __constants: MaskPredictionConstants = {
    }

    @classmethod
    def __import_type_support__(cls) -> None:
        try:
            from rosidl_generator_py import import_type_support  # type: ignore[attr-defined]
            module = import_type_support('benchmark_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'benchmark_interfaces.msg.MaskPrediction')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__mask_prediction
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__mask_prediction
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__mask_prediction
            cls._TYPE_SUPPORT = module.type_support_msg__msg__mask_prediction
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__mask_prediction

            from sensor_msgs.msg import Image
            if Image._TYPE_SUPPORT is None:
                Image.__import_type_support__()

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class MaskPrediction(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_MaskPrediction):
    """Message class 'MaskPrediction'."""

    __slots__ = [
        '_annotation_id',
        '_category_id',
        '_prompt_type',
        '_success',
        '_error_message',
        '_confidence',
        '_selected_candidate',
        '_decoder_ms',
        '_mask',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'annotation_id': 'uint64',
        'category_id': 'uint32',
        'prompt_type': 'string',
        'success': 'boolean',
        'error_message': 'string',
        'confidence': 'float',
        'selected_candidate': 'int32',
        'decoder_ms': 'double',
        'mask': 'sensor_msgs/Image',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'Image'),  # noqa: E501
    )

    def __init__(self, *,
                 annotation_id: typing.Optional[int] = None,  # noqa: E501
                 category_id: typing.Optional[int] = None,  # noqa: E501
                 prompt_type: typing.Optional[str] = None,  # noqa: E501
                 success: typing.Optional[bool] = None,  # noqa: E501
                 error_message: typing.Optional[str] = None,  # noqa: E501
                 confidence: typing.Optional[float] = None,  # noqa: E501
                 selected_candidate: typing.Optional[int] = None,  # noqa: E501
                 decoder_ms: typing.Optional[float] = None,  # noqa: E501
                 mask: typing.Optional[sensor_msgs.msg.Image] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        self.annotation_id = annotation_id if annotation_id is not None else int()
        self.category_id = category_id if category_id is not None else int()
        self.prompt_type = prompt_type if prompt_type is not None else str()
        self.success = success if success is not None else bool()
        self.error_message = error_message if error_message is not None else str()
        self.confidence = confidence if confidence is not None else float()
        self.selected_candidate = selected_candidate if selected_candidate is not None else int()
        self.decoder_ms = decoder_ms if decoder_ms is not None else float()
        from sensor_msgs.msg import Image
        self.mask = mask if mask is not None else Image()

    def __repr__(self) -> str:
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args: list[str] = []
        for s, t in zip(self.get_fields_and_field_types().keys(), self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    from rosidl_buffer import Buffer as _RosidlBuffer
                    if not isinstance(field, _RosidlBuffer):
                        if self._check_fields:
                            assert fieldstr.startswith('array(')
                        prefix = "array('X', "
                        suffix = ')'
                        fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other: object) -> bool:
        if not isinstance(other, MaskPrediction):
            return False
        if self.annotation_id != other.annotation_id:
            return False
        if self.category_id != other.category_id:
            return False
        if self.prompt_type != other.prompt_type:
            return False
        if self.success != other.success:
            return False
        if self.error_message != other.error_message:
            return False
        if self.confidence != other.confidence:
            return False
        if self.selected_candidate != other.selected_candidate:
            return False
        if self.decoder_ms != other.decoder_ms:
            return False
        if self.mask != other.mask:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls) -> dict[str, str]:
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def annotation_id(self) -> int:
        """Message field 'annotation_id'."""
        return self._annotation_id

    @annotation_id.setter
    def annotation_id(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'annotation_id' field must be of type 'int'"
                assert value >= 0 and value < 18446744073709551616, \
                    "The 'annotation_id' field must be an unsigned integer in [0, 18446744073709551615]"

        self._annotation_id = value

    @builtins.property
    def category_id(self) -> int:
        """Message field 'category_id'."""
        return self._category_id

    @category_id.setter
    def category_id(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'category_id' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'category_id' field must be an unsigned integer in [0, 4294967295]"

        self._category_id = value

    @builtins.property
    def prompt_type(self) -> str:
        """Message field 'prompt_type'."""
        return self._prompt_type

    @prompt_type.setter
    def prompt_type(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'prompt_type' field must be of type 'str'"

        self._prompt_type = value

    @builtins.property
    def success(self) -> bool:
        """Message field 'success'."""
        return self._success

    @success.setter
    def success(self, value: bool) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, bool), \
                    "The 'success' field must be of type 'bool'"

        self._success = value

    @builtins.property
    def error_message(self) -> str:
        """Message field 'error_message'."""
        return self._error_message

    @error_message.setter
    def error_message(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'error_message' field must be of type 'str'"

        self._error_message = value

    @builtins.property
    def confidence(self) -> float:
        """Message field 'confidence'."""
        return self._confidence

    @confidence.setter
    def confidence(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'confidence' field must be of type 'float'"
                assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                    "The 'confidence' field must be a float in [-3.402823466e+38, 3.402823466e+38]"

        self._confidence = value

    @builtins.property
    def selected_candidate(self) -> int:
        """Message field 'selected_candidate'."""
        return self._selected_candidate

    @selected_candidate.setter
    def selected_candidate(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'selected_candidate' field must be of type 'int'"
                assert value >= -2147483648 and value < 2147483648, \
                    "The 'selected_candidate' field must be an integer in [-2147483648, 2147483647]"

        self._selected_candidate = value

    @builtins.property
    def decoder_ms(self) -> float:
        """Message field 'decoder_ms'."""
        return self._decoder_ms

    @decoder_ms.setter
    def decoder_ms(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'decoder_ms' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'decoder_ms' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._decoder_ms = value

    @builtins.property
    def mask(self) -> sensor_msgs.msg.Image:
        """Message field 'mask'."""
        return self._mask

    @mask.setter
    def mask(self, value: sensor_msgs.msg.Image) -> None:
        from sensor_msgs.msg import Image

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, Image), \
                    "The 'mask' field must be a sub message of type 'Image'"

        self._mask = value
