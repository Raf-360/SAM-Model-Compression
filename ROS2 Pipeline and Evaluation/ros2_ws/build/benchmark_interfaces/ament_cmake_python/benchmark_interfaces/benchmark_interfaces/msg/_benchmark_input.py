# generated from rosidl_generator_py/resource/_idl.py.em
# with input from benchmark_interfaces:msg/BenchmarkInput.idl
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
    import benchmark_interfaces.msg  # noqa: E402, I100, I201, I300
    import sensor_msgs.msg  # noqa: E402, I100, I201, I300


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_BenchmarkInput(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'BenchmarkInput'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class BenchmarkInputConstants(typing.TypedDict):
        pass

    __constants: BenchmarkInputConstants = {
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
                'benchmark_interfaces.msg.BenchmarkInput')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__benchmark_input
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__benchmark_input
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__benchmark_input
            cls._TYPE_SUPPORT = module.type_support_msg__msg__benchmark_input
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__benchmark_input

            from benchmark_interfaces.msg import SegmentationPrompt
            if SegmentationPrompt._TYPE_SUPPORT is None:
                SegmentationPrompt.__import_type_support__()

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


class BenchmarkInput(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_BenchmarkInput):
    """Message class 'BenchmarkInput'."""

    __slots__ = [
        '_run_id',
        '_model_name',
        '_sequence_id',
        '_image_id',
        '_t0_ns',
        '_image',
        '_prompts',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'run_id': 'string',
        'model_name': 'string',
        'sequence_id': 'uint64',
        'image_id': 'uint64',
        't0_ns': 'uint64',
        'image': 'sensor_msgs/Image',
        'prompts': 'sequence<benchmark_interfaces/SegmentationPrompt>',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'Image'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['benchmark_interfaces', 'msg'], 'SegmentationPrompt')),  # noqa: E501
    )

    def __init__(self, *,
                 run_id: typing.Optional[str] = None,  # noqa: E501
                 model_name: typing.Optional[str] = None,  # noqa: E501
                 sequence_id: typing.Optional[int] = None,  # noqa: E501
                 image_id: typing.Optional[int] = None,  # noqa: E501
                 t0_ns: typing.Optional[int] = None,  # noqa: E501
                 image: typing.Optional[sensor_msgs.msg.Image] = None,  # noqa: E501
                 prompts: typing.Optional[collections.abc.Sequence[benchmark_interfaces.msg.SegmentationPrompt]] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        self.run_id = run_id if run_id is not None else str()
        self.model_name = model_name if model_name is not None else str()
        self.sequence_id = sequence_id if sequence_id is not None else int()
        self.image_id = image_id if image_id is not None else int()
        self.t0_ns = t0_ns if t0_ns is not None else int()
        from sensor_msgs.msg import Image
        self.image = image if image is not None else Image()
        self.prompts = prompts if prompts is not None else []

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
        if not isinstance(other, BenchmarkInput):
            return False
        if self.run_id != other.run_id:
            return False
        if self.model_name != other.model_name:
            return False
        if self.sequence_id != other.sequence_id:
            return False
        if self.image_id != other.image_id:
            return False
        if self.t0_ns != other.t0_ns:
            return False
        if self.image != other.image:
            return False
        if self.prompts != other.prompts:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls) -> dict[str, str]:
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def run_id(self) -> str:
        """Message field 'run_id'."""
        return self._run_id

    @run_id.setter
    def run_id(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'run_id' field must be of type 'str'"

        self._run_id = value

    @builtins.property
    def model_name(self) -> str:
        """Message field 'model_name'."""
        return self._model_name

    @model_name.setter
    def model_name(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'model_name' field must be of type 'str'"

        self._model_name = value

    @builtins.property
    def sequence_id(self) -> int:
        """Message field 'sequence_id'."""
        return self._sequence_id

    @sequence_id.setter
    def sequence_id(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'sequence_id' field must be of type 'int'"
                assert value >= 0 and value < 18446744073709551616, \
                    "The 'sequence_id' field must be an unsigned integer in [0, 18446744073709551615]"

        self._sequence_id = value

    @builtins.property
    def image_id(self) -> int:
        """Message field 'image_id'."""
        return self._image_id

    @image_id.setter
    def image_id(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'image_id' field must be of type 'int'"
                assert value >= 0 and value < 18446744073709551616, \
                    "The 'image_id' field must be an unsigned integer in [0, 18446744073709551615]"

        self._image_id = value

    @builtins.property
    def t0_ns(self) -> int:
        """Message field 't0_ns'."""
        return self._t0_ns

    @t0_ns.setter
    def t0_ns(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 't0_ns' field must be of type 'int'"
                assert value >= 0 and value < 18446744073709551616, \
                    "The 't0_ns' field must be an unsigned integer in [0, 18446744073709551615]"

        self._t0_ns = value

    @builtins.property
    def image(self) -> sensor_msgs.msg.Image:
        """Message field 'image'."""
        return self._image

    @image.setter
    def image(self, value: sensor_msgs.msg.Image) -> None:
        from sensor_msgs.msg import Image

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, Image), \
                    "The 'image' field must be a sub message of type 'Image'"

        self._image = value

    @builtins.property
    def prompts(self) -> typing.Annotated[typing.Any, list[benchmark_interfaces.msg.SegmentationPrompt]]:   # typing.Annotated can be remove after mypy 1.16+ see mypy#3004
        """Message field 'prompts'."""
        return self._prompts

    @prompts.setter
    def prompts(self, value: collections.abc.Sequence[benchmark_interfaces.msg.SegmentationPrompt]) -> None:
        if isinstance(value, collections.abc.Set):
            import warnings
            warnings.warn(
                'Using set or subclass of set is deprecated,'
                ' please use a subclass of collections.abc.Sequence like list',
                DeprecationWarning)
        from benchmark_interfaces.msg import SegmentationPrompt

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    ((isinstance(value, collections.abc.Sequence) or
                     isinstance(value, collections.abc.Set)) and
                     not isinstance(value, str) and
                     not isinstance(value, collections.UserString) and
                     all(isinstance(v, SegmentationPrompt) for v in value) and
                     True), \
                    "The 'prompts' field must be sequence and each value of type 'SegmentationPrompt'"

        if isinstance(value, list):
            self._prompts = value
            return
        self._prompts = list(value)
