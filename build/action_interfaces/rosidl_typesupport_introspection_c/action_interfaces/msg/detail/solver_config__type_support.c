// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from action_interfaces:msg/SolverConfig.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "action_interfaces/msg/detail/solver_config__rosidl_typesupport_introspection_c.h"
#include "action_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "action_interfaces/msg/detail/solver_config__functions.h"
#include "action_interfaces/msg/detail/solver_config__struct.h"


// Include directives for member types
// Member `ik_packet`
// Member `ik_node`
// Member `fk_packet`
// Member `fk_node`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void action_interfaces__msg__SolverConfig__rosidl_typesupport_introspection_c__SolverConfig_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  action_interfaces__msg__SolverConfig__init(message_memory);
}

void action_interfaces__msg__SolverConfig__rosidl_typesupport_introspection_c__SolverConfig_fini_function(void * message_memory)
{
  action_interfaces__msg__SolverConfig__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember action_interfaces__msg__SolverConfig__rosidl_typesupport_introspection_c__SolverConfig_message_member_array[4] = {
  {
    "ik_packet",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(action_interfaces__msg__SolverConfig, ik_packet),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "ik_node",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(action_interfaces__msg__SolverConfig, ik_node),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fk_packet",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(action_interfaces__msg__SolverConfig, fk_packet),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fk_node",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(action_interfaces__msg__SolverConfig, fk_node),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers action_interfaces__msg__SolverConfig__rosidl_typesupport_introspection_c__SolverConfig_message_members = {
  "action_interfaces__msg",  // message namespace
  "SolverConfig",  // message name
  4,  // number of fields
  sizeof(action_interfaces__msg__SolverConfig),
  false,  // has_any_key_member_
  action_interfaces__msg__SolverConfig__rosidl_typesupport_introspection_c__SolverConfig_message_member_array,  // message members
  action_interfaces__msg__SolverConfig__rosidl_typesupport_introspection_c__SolverConfig_init_function,  // function to initialize message memory (memory has to be allocated)
  action_interfaces__msg__SolverConfig__rosidl_typesupport_introspection_c__SolverConfig_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t action_interfaces__msg__SolverConfig__rosidl_typesupport_introspection_c__SolverConfig_message_type_support_handle = {
  0,
  &action_interfaces__msg__SolverConfig__rosidl_typesupport_introspection_c__SolverConfig_message_members,
  get_message_typesupport_handle_function,
  &action_interfaces__msg__SolverConfig__get_type_hash,
  &action_interfaces__msg__SolverConfig__get_type_description,
  &action_interfaces__msg__SolverConfig__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_action_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, action_interfaces, msg, SolverConfig)() {
  if (!action_interfaces__msg__SolverConfig__rosidl_typesupport_introspection_c__SolverConfig_message_type_support_handle.typesupport_identifier) {
    action_interfaces__msg__SolverConfig__rosidl_typesupport_introspection_c__SolverConfig_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &action_interfaces__msg__SolverConfig__rosidl_typesupport_introspection_c__SolverConfig_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
