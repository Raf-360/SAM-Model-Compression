# generated from rosidl_generator_py/resource/_idl.py.em
# with input from benchmark_interfaces:msg/FrameMetrics.idl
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


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_FrameMetrics(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'FrameMetrics'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class FrameMetricsConstants(typing.TypedDict):
        pass

    __constants: FrameMetricsConstants = {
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
                'benchmark_interfaces.msg.FrameMetrics')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__frame_metrics
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__frame_metrics
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__frame_metrics
            cls._TYPE_SUPPORT = module.type_support_msg__msg__frame_metrics
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__frame_metrics

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class FrameMetrics(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_FrameMetrics):
    """Message class 'FrameMetrics'."""

    __slots__ = [
        '_run_id',
        '_model_name',
        '_sequence_id',
        '_image_id',
        '_t0_ns',
        '_t1_ns',
        '_t2_ns',
        '_t3_ns',
        '_t4_ns',
        '_encoder_ms',
        '_decoder_total_ms',
        '_input_latency_ms',
        '_inference_latency_ms',
        '_output_latency_ms',
        '_end_to_end_latency_ms',
        '_evaluation_latency_ms',
        '_expected_prompts',
        '_successful_prompts',
        '_failed_prompts',
        '_status',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'run_id': 'string',
        'model_name': 'string',
        'sequence_id': 'uint64',
        'image_id': 'uint64',
        't0_ns': 'uint64',
        't1_ns': 'uint64',
        't2_ns': 'uint64',
        't3_ns': 'uint64',
        't4_ns': 'uint64',
        'encoder_ms': 'double',
        'decoder_total_ms': 'double',
        'input_latency_ms': 'double',
        'inference_latency_ms': 'double',
        'output_latency_ms': 'double',
        'end_to_end_latency_ms': 'double',
        'evaluation_latency_ms': 'double',
        'expected_prompts': 'uint32',
        'successful_prompts': 'uint32',
        'failed_prompts': 'uint32',
        'status': 'string',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, *,
                 run_id: typing.Optional[str] = None,  # noqa: E501
                 model_name: typing.Optional[str] = None,  # noqa: E501
                 sequence_id: typing.Optional[int] = None,  # noqa: E501
                 image_id: typing.Optional[int] = None,  # noqa: E501
                 t0_ns: typing.Optional[int] = None,  # noqa: E501
                 t1_ns: typing.Optional[int] = None,  # noqa: E501
                 t2_ns: typing.Optional[int] = None,  # noqa: E501
                 t3_ns: typing.Optional[int] = None,  # noqa: E501
                 t4_ns: typing.Optional[int] = None,  # noqa: E501
                 encoder_ms: typing.Optional[float] = None,  # noqa: E501
                 decoder_total_ms: typing.Optional[float] = None,  # noqa: E501
                 input_latency_ms: typing.Optional[float] = None,  # noqa: E501
                 inference_latency_ms: typing.Optional[float] = None,  # noqa: E501
                 output_latency_ms: typing.Optional[float] = None,  # noqa: E501
                 end_to_end_latency_ms: typing.Optional[float] = None,  # noqa: E501
                 evaluation_latency_ms: typing.Optional[float] = None,  # noqa: E501
                 expected_prompts: typing.Optional[int] = None,  # noqa: E501
                 successful_prompts: typing.Optional[int] = None,  # noqa: E501
                 failed_prompts: typing.Optional[int] = None,  # noqa: E501
                 status: typing.Optional[str] = None,  # noqa: E501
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
        self.t1_ns = t1_ns if t1_ns is not None else int()
        self.t2_ns = t2_ns if t2_ns is not None else int()
        self.t3_ns = t3_ns if t3_ns is not None else int()
        self.t4_ns = t4_ns if t4_ns is not None else int()
        self.encoder_ms = encoder_ms if encoder_ms is not None else float()
        self.decoder_total_ms = decoder_total_ms if decoder_total_ms is not None else float()
        self.input_latency_ms = input_latency_ms if input_latency_ms is not None else float()
        self.inference_latency_ms = inference_latency_ms if inference_latency_ms is not None else float()
        self.output_latency_ms = output_latency_ms if output_latency_ms is not None else float()
        self.end_to_end_latency_ms = end_to_end_latency_ms if end_to_end_latency_ms is not None else float()
        self.evaluation_latency_ms = evaluation_latency_ms if evaluation_latency_ms is not None else float()
        self.expected_prompts = expected_prompts if expected_prompts is not None else int()
        self.successful_prompts = successful_prompts if successful_prompts is not None else int()
        self.failed_prompts = failed_prompts if failed_prompts is not None else int()
        self.status = status if status is not None else str()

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
        if not isinstance(other, FrameMetrics):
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
        if self.t1_ns != other.t1_ns:
            return False
        if self.t2_ns != other.t2_ns:
            return False
        if self.t3_ns != other.t3_ns:
            return False
        if self.t4_ns != other.t4_ns:
            return False
        if self.encoder_ms != other.encoder_ms:
            return False
        if self.decoder_total_ms != other.decoder_total_ms:
            return False
        if self.input_latency_ms != other.input_latency_ms:
            return False
        if self.inference_latency_ms != other.inference_latency_ms:
            return False
        if self.output_latency_ms != other.output_latency_ms:
            return False
        if self.end_to_end_latency_ms != other.end_to_end_latency_ms:
            return False
        if self.evaluation_latency_ms != other.evaluation_latency_ms:
            return False
        if self.expected_prompts != other.expected_prompts:
            return False
        if self.successful_prompts != other.successful_prompts:
            return False
        if self.failed_prompts != other.failed_prompts:
            return False
        if self.status != other.status:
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
    def t1_ns(self) -> int:
        """Message field 't1_ns'."""
        return self._t1_ns

    @t1_ns.setter
    def t1_ns(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 't1_ns' field must be of type 'int'"
                assert value >= 0 and value < 18446744073709551616, \
                    "The 't1_ns' field must be an unsigned integer in [0, 18446744073709551615]"

        self._t1_ns = value

    @builtins.property
    def t2_ns(self) -> int:
        """Message field 't2_ns'."""
        return self._t2_ns

    @t2_ns.setter
    def t2_ns(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 't2_ns' field must be of type 'int'"
                assert value >= 0 and value < 18446744073709551616, \
                    "The 't2_ns' field must be an unsigned integer in [0, 18446744073709551615]"

        self._t2_ns = value

    @builtins.property
    def t3_ns(self) -> int:
        """Message field 't3_ns'."""
        return self._t3_ns

    @t3_ns.setter
    def t3_ns(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 't3_ns' field must be of type 'int'"
                assert value >= 0 and value < 18446744073709551616, \
                    "The 't3_ns' field must be an unsigned integer in [0, 18446744073709551615]"

        self._t3_ns = value

    @builtins.property
    def t4_ns(self) -> int:
        """Message field 't4_ns'."""
        return self._t4_ns

    @t4_ns.setter
    def t4_ns(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 't4_ns' field must be of type 'int'"
                assert value >= 0 and value < 18446744073709551616, \
                    "The 't4_ns' field must be an unsigned integer in [0, 18446744073709551615]"

        self._t4_ns = value

    @builtins.property
    def encoder_ms(self) -> float:
        """Message field 'encoder_ms'."""
        return self._encoder_ms

    @encoder_ms.setter
    def encoder_ms(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'encoder_ms' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'encoder_ms' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._encoder_ms = value

    @builtins.property
    def decoder_total_ms(self) -> float:
        """Message field 'decoder_total_ms'."""
        return self._decoder_total_ms

    @decoder_total_ms.setter
    def decoder_total_ms(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'decoder_total_ms' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'decoder_total_ms' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._decoder_total_ms = value

    @builtins.property
    def input_latency_ms(self) -> float:
        """Message field 'input_latency_ms'."""
        return self._input_latency_ms

    @input_latency_ms.setter
    def input_latency_ms(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'input_latency_ms' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'input_latency_ms' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._input_latency_ms = value

    @builtins.property
    def inference_latency_ms(self) -> float:
        """Message field 'inference_latency_ms'."""
        return self._inference_latency_ms

    @inference_latency_ms.setter
    def inference_latency_ms(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'inference_latency_ms' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'inference_latency_ms' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._inference_latency_ms = value

    @builtins.property
    def output_latency_ms(self) -> float:
        """Message field 'output_latency_ms'."""
        return self._output_latency_ms

    @output_latency_ms.setter
    def output_latency_ms(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'output_latency_ms' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'output_latency_ms' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._output_latency_ms = value

    @builtins.property
    def end_to_end_latency_ms(self) -> float:
        """Message field 'end_to_end_latency_ms'."""
        return self._end_to_end_latency_ms

    @end_to_end_latency_ms.setter
    def end_to_end_latency_ms(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'end_to_end_latency_ms' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'end_to_end_latency_ms' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._end_to_end_latency_ms = value

    @builtins.property
    def evaluation_latency_ms(self) -> float:
        """Message field 'evaluation_latency_ms'."""
        return self._evaluation_latency_ms

    @evaluation_latency_ms.setter
    def evaluation_latency_ms(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'evaluation_latency_ms' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'evaluation_latency_ms' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._evaluation_latency_ms = value

    @builtins.property
    def expected_prompts(self) -> int:
        """Message field 'expected_prompts'."""
        return self._expected_prompts

    @expected_prompts.setter
    def expected_prompts(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'expected_prompts' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'expected_prompts' field must be an unsigned integer in [0, 4294967295]"

        self._expected_prompts = value

    @builtins.property
    def successful_prompts(self) -> int:
        """Message field 'successful_prompts'."""
        return self._successful_prompts

    @successful_prompts.setter
    def successful_prompts(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'successful_prompts' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'successful_prompts' field must be an unsigned integer in [0, 4294967295]"

        self._successful_prompts = value

    @builtins.property
    def failed_prompts(self) -> int:
        """Message field 'failed_prompts'."""
        return self._failed_prompts

    @failed_prompts.setter
    def failed_prompts(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'failed_prompts' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'failed_prompts' field must be an unsigned integer in [0, 4294967295]"

        self._failed_prompts = value

    @builtins.property
    def status(self) -> str:
        """Message field 'status'."""
        return self._status

    @status.setter
    def status(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'status' field must be of type 'str'"

        self._status = value
