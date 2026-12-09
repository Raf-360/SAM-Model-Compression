# generated from rosidl_generator_py/resource/_idl.py.em
# with input from benchmark_interfaces:msg/SegmentationPrompt.idl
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
    import numpy.typing  # noqa: E402, I100, I201, I300


# Import statements for member types

# Member 'point_coords'
# Member 'point_labels'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

# Member 'box_xyxy'
import numpy  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SegmentationPrompt(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'SegmentationPrompt'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class SegmentationPromptConstants(typing.TypedDict):
        pass

    __constants: SegmentationPromptConstants = {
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
                'benchmark_interfaces.msg.SegmentationPrompt')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__segmentation_prompt
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__segmentation_prompt
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__segmentation_prompt
            cls._TYPE_SUPPORT = module.type_support_msg__msg__segmentation_prompt
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__segmentation_prompt

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SegmentationPrompt(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_SegmentationPrompt):
    """Message class 'SegmentationPrompt'."""

    __slots__ = [
        '_annotation_id',
        '_category_id',
        '_prompt_type',
        '_box_xyxy',
        '_point_coords',
        '_point_labels',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'annotation_id': 'uint64',
        'category_id': 'uint32',
        'prompt_type': 'string',
        'box_xyxy': 'float[4]',
        'point_coords': 'sequence<float>',
        'point_labels': 'sequence<int32>',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 4),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('float')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int32')),  # noqa: E501
    )

    def __init__(self, *,
                 annotation_id: typing.Optional[int] = None,  # noqa: E501
                 category_id: typing.Optional[int] = None,  # noqa: E501
                 prompt_type: typing.Optional[str] = None,  # noqa: E501
                 box_xyxy: typing.Optional[typing.Union[numpy.typing.NDArray[numpy.float32], collections.abc.Sequence[float]]] = None,  # noqa: E501
                 point_coords: typing.Optional[collections.abc.Sequence[float]] = None,  # noqa: E501
                 point_labels: typing.Optional[collections.abc.Sequence[int]] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        self.annotation_id = annotation_id if annotation_id is not None else int()
        self.category_id = category_id if category_id is not None else int()
        self.prompt_type = prompt_type if prompt_type is not None else str()
        if box_xyxy is None:
            self.box_xyxy = numpy.zeros(4, dtype=numpy.float32)
        else:
            self.box_xyxy = box_xyxy
        self.point_coords = point_coords if point_coords is not None else array.array('f', [])
        self.point_labels = point_labels if point_labels is not None else array.array('i', [])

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
        if not isinstance(other, SegmentationPrompt):
            return False
        if self.annotation_id != other.annotation_id:
            return False
        if self.category_id != other.category_id:
            return False
        if self.prompt_type != other.prompt_type:
            return False
        if any(self.box_xyxy != other.box_xyxy):
            return False
        if self.point_coords != other.point_coords:
            return False
        if self.point_labels != other.point_labels:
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
    def box_xyxy(self) -> typing.Annotated[typing.Any, numpy.typing.NDArray[numpy.float32]]:   # typing.Annotated can be remove after mypy 1.16+ see mypy#3004
        """Message field 'box_xyxy'."""
        return self._box_xyxy

    @box_xyxy.setter
    def box_xyxy(self, value: typing.Union[numpy.typing.NDArray[numpy.float32], collections.abc.Sequence[float]]) -> None:
        if isinstance(value, collections.abc.Set):
            import warnings
            warnings.warn(
                'Using set or subclass of set is deprecated,'
                ' please use a subclass of collections.abc.Sequence like list',
                DeprecationWarning)

        if self._check_fields:
            if isinstance(value, numpy.ndarray):
                assert value.dtype == numpy.float32, \
                    "The 'box_xyxy' numpy.ndarray() must have the dtype of 'numpy.float32'"
                assert value.size == 4, \
                    "The 'box_xyxy' numpy.ndarray() must have a size of 4"
            else:
                assert \
                    ((isinstance(value, collections.abc.Sequence) or
                     isinstance(value, collections.abc.Set)) and
                     not isinstance(value, str) and
                     not isinstance(value, collections.UserString) and
                     len(value) == 4 and
                     all(isinstance(v, float) for v in value) and
                     all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                    "The 'box_xyxy' field must be sequence with length 4 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"

        if isinstance(value, numpy.ndarray):
            self._box_xyxy = value
            return
        self._box_xyxy = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def point_coords(self) -> typing.Annotated[typing.Any, array.array[float]]:   # typing.Annotated can be remove after mypy 1.16+ see mypy#3004
        """Message field 'point_coords'."""
        return self._point_coords

    @point_coords.setter
    def point_coords(self, value: collections.abc.Sequence[float]) -> None:
        if isinstance(value, collections.abc.Set):
            import warnings
            warnings.warn(
                'Using set or subclass of set is deprecated,'
                ' please use a subclass of collections.abc.Sequence like list',
                DeprecationWarning)

        if self._check_fields:
            if isinstance(value, array.array):
                assert value.typecode == 'f', \
                    "The 'point_coords' array.array() must have the type code of 'f'"
            else:
                assert \
                    ((isinstance(value, collections.abc.Sequence) or
                     isinstance(value, collections.abc.Set)) and
                     not isinstance(value, str) and
                     not isinstance(value, collections.UserString) and
                     all(isinstance(v, float) for v in value) and
                     all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                    "The 'point_coords' field must be sequence and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"

        if isinstance(value, array.array):
            self._point_coords = value
            return
        # type ignore below fixed in mypy 1.17+ see mypy#19421
        self._point_coords = array.array('f', value)  # type: ignore[assignment]

    @builtins.property
    def point_labels(self) -> typing.Annotated[typing.Any, array.array[int]]:   # typing.Annotated can be remove after mypy 1.16+ see mypy#3004
        """Message field 'point_labels'."""
        return self._point_labels

    @point_labels.setter
    def point_labels(self, value: collections.abc.Sequence[int]) -> None:
        if isinstance(value, collections.abc.Set):
            import warnings
            warnings.warn(
                'Using set or subclass of set is deprecated,'
                ' please use a subclass of collections.abc.Sequence like list',
                DeprecationWarning)

        if self._check_fields:
            if isinstance(value, array.array):
                assert value.typecode == 'i', \
                    "The 'point_labels' array.array() must have the type code of 'i'"
            else:
                assert \
                    ((isinstance(value, collections.abc.Sequence) or
                     isinstance(value, collections.abc.Set)) and
                     not isinstance(value, str) and
                     not isinstance(value, collections.UserString) and
                     all(isinstance(v, int) for v in value) and
                     all(val >= -2147483648 and val < 2147483648 for val in value)), \
                    "The 'point_labels' field must be sequence and each value of type 'int' and each integer in [-2147483648, 2147483647]"

        if isinstance(value, array.array):
            self._point_labels = value
            return
        # type ignore below fixed in mypy 1.17+ see mypy#19421
        self._point_labels = array.array('i', value)  # type: ignore[assignment]
