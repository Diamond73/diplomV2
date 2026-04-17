# generated from rosidl_generator_py/resource/_idl.py.em
# with input from action_interfaces:msg/SolverConfig.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SolverConfig(type):
    """Metaclass of message 'SolverConfig'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('action_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'action_interfaces.msg.SolverConfig')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__solver_config
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__solver_config
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__solver_config
            cls._TYPE_SUPPORT = module.type_support_msg__msg__solver_config
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__solver_config

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SolverConfig(metaclass=Metaclass_SolverConfig):
    """Message class 'SolverConfig'."""

    __slots__ = [
        '_ik_packet',
        '_ik_node',
        '_fk_packet',
        '_fk_node',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'ik_packet': 'string',
        'ik_node': 'string',
        'fk_packet': 'string',
        'fk_node': 'string',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        if 'check_fields' in kwargs:
            self._check_fields = kwargs['check_fields']
        else:
            self._check_fields = ros_python_check_fields == '1'
        if self._check_fields:
            assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
                'Invalid arguments passed to constructor: %s' % \
                ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.ik_packet = kwargs.get('ik_packet', str())
        self.ik_node = kwargs.get('ik_node', str())
        self.fk_packet = kwargs.get('fk_packet', str())
        self.fk_node = kwargs.get('fk_node', str())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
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
                    if self._check_fields:
                        assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.ik_packet != other.ik_packet:
            return False
        if self.ik_node != other.ik_node:
            return False
        if self.fk_packet != other.fk_packet:
            return False
        if self.fk_node != other.fk_node:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def ik_packet(self):
        """Message field 'ik_packet'."""
        return self._ik_packet

    @ik_packet.setter
    def ik_packet(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'ik_packet' field must be of type 'str'"
        self._ik_packet = value

    @builtins.property
    def ik_node(self):
        """Message field 'ik_node'."""
        return self._ik_node

    @ik_node.setter
    def ik_node(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'ik_node' field must be of type 'str'"
        self._ik_node = value

    @builtins.property
    def fk_packet(self):
        """Message field 'fk_packet'."""
        return self._fk_packet

    @fk_packet.setter
    def fk_packet(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'fk_packet' field must be of type 'str'"
        self._fk_packet = value

    @builtins.property
    def fk_node(self):
        """Message field 'fk_node'."""
        return self._fk_node

    @fk_node.setter
    def fk_node(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'fk_node' field must be of type 'str'"
        self._fk_node = value
