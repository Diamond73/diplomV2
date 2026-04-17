// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from action_interfaces:srv/SwitchSolver.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "action_interfaces/srv/detail/switch_solver__rosidl_typesupport_introspection_c.h"
#include "action_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "action_interfaces/srv/detail/switch_solver__functions.h"
#include "action_interfaces/srv/detail/switch_solver__struct.h"


// Include directives for member types
// Member `package_name`
// Member `executable_name`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void action_interfaces__srv__SwitchSolver_Request__rosidl_typesupport_introspection_c__SwitchSolver_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  action_interfaces__srv__SwitchSolver_Request__init(message_memory);
}

void action_interfaces__srv__SwitchSolver_Request__rosidl_typesupport_introspection_c__SwitchSolver_Request_fini_function(void * message_memory)
{
  action_interfaces__srv__SwitchSolver_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember action_interfaces__srv__SwitchSolver_Request__rosidl_typesupport_introspection_c__SwitchSolver_Request_message_member_array[3] = {
  {
    "type",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(action_interfaces__srv__SwitchSolver_Request, type),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "package_name",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(action_interfaces__srv__SwitchSolver_Request, package_name),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "executable_name",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(action_interfaces__srv__SwitchSolver_Request, executable_name),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers action_interfaces__srv__SwitchSolver_Request__rosidl_typesupport_introspection_c__SwitchSolver_Request_message_members = {
  "action_interfaces__srv",  // message namespace
  "SwitchSolver_Request",  // message name
  3,  // number of fields
  sizeof(action_interfaces__srv__SwitchSolver_Request),
  false,  // has_any_key_member_
  action_interfaces__srv__SwitchSolver_Request__rosidl_typesupport_introspection_c__SwitchSolver_Request_message_member_array,  // message members
  action_interfaces__srv__SwitchSolver_Request__rosidl_typesupport_introspection_c__SwitchSolver_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  action_interfaces__srv__SwitchSolver_Request__rosidl_typesupport_introspection_c__SwitchSolver_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t action_interfaces__srv__SwitchSolver_Request__rosidl_typesupport_introspection_c__SwitchSolver_Request_message_type_support_handle = {
  0,
  &action_interfaces__srv__SwitchSolver_Request__rosidl_typesupport_introspection_c__SwitchSolver_Request_message_members,
  get_message_typesupport_handle_function,
  &action_interfaces__srv__SwitchSolver_Request__get_type_hash,
  &action_interfaces__srv__SwitchSolver_Request__get_type_description,
  &action_interfaces__srv__SwitchSolver_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_action_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, action_interfaces, srv, SwitchSolver_Request)() {
  if (!action_interfaces__srv__SwitchSolver_Request__rosidl_typesupport_introspection_c__SwitchSolver_Request_message_type_support_handle.typesupport_identifier) {
    action_interfaces__srv__SwitchSolver_Request__rosidl_typesupport_introspection_c__SwitchSolver_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &action_interfaces__srv__SwitchSolver_Request__rosidl_typesupport_introspection_c__SwitchSolver_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "action_interfaces/srv/detail/switch_solver__rosidl_typesupport_introspection_c.h"
// already included above
// #include "action_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "action_interfaces/srv/detail/switch_solver__functions.h"
// already included above
// #include "action_interfaces/srv/detail/switch_solver__struct.h"


// Include directives for member types
// Member `message`
// Member `active_solver`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void action_interfaces__srv__SwitchSolver_Response__rosidl_typesupport_introspection_c__SwitchSolver_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  action_interfaces__srv__SwitchSolver_Response__init(message_memory);
}

void action_interfaces__srv__SwitchSolver_Response__rosidl_typesupport_introspection_c__SwitchSolver_Response_fini_function(void * message_memory)
{
  action_interfaces__srv__SwitchSolver_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember action_interfaces__srv__SwitchSolver_Response__rosidl_typesupport_introspection_c__SwitchSolver_Response_message_member_array[3] = {
  {
    "success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(action_interfaces__srv__SwitchSolver_Response, success),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "message",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(action_interfaces__srv__SwitchSolver_Response, message),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "active_solver",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(action_interfaces__srv__SwitchSolver_Response, active_solver),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers action_interfaces__srv__SwitchSolver_Response__rosidl_typesupport_introspection_c__SwitchSolver_Response_message_members = {
  "action_interfaces__srv",  // message namespace
  "SwitchSolver_Response",  // message name
  3,  // number of fields
  sizeof(action_interfaces__srv__SwitchSolver_Response),
  false,  // has_any_key_member_
  action_interfaces__srv__SwitchSolver_Response__rosidl_typesupport_introspection_c__SwitchSolver_Response_message_member_array,  // message members
  action_interfaces__srv__SwitchSolver_Response__rosidl_typesupport_introspection_c__SwitchSolver_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  action_interfaces__srv__SwitchSolver_Response__rosidl_typesupport_introspection_c__SwitchSolver_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t action_interfaces__srv__SwitchSolver_Response__rosidl_typesupport_introspection_c__SwitchSolver_Response_message_type_support_handle = {
  0,
  &action_interfaces__srv__SwitchSolver_Response__rosidl_typesupport_introspection_c__SwitchSolver_Response_message_members,
  get_message_typesupport_handle_function,
  &action_interfaces__srv__SwitchSolver_Response__get_type_hash,
  &action_interfaces__srv__SwitchSolver_Response__get_type_description,
  &action_interfaces__srv__SwitchSolver_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_action_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, action_interfaces, srv, SwitchSolver_Response)() {
  if (!action_interfaces__srv__SwitchSolver_Response__rosidl_typesupport_introspection_c__SwitchSolver_Response_message_type_support_handle.typesupport_identifier) {
    action_interfaces__srv__SwitchSolver_Response__rosidl_typesupport_introspection_c__SwitchSolver_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &action_interfaces__srv__SwitchSolver_Response__rosidl_typesupport_introspection_c__SwitchSolver_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "action_interfaces/srv/detail/switch_solver__rosidl_typesupport_introspection_c.h"
// already included above
// #include "action_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "action_interfaces/srv/detail/switch_solver__functions.h"
// already included above
// #include "action_interfaces/srv/detail/switch_solver__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
#include "action_interfaces/srv/switch_solver.h"
// Member `request`
// Member `response`
// already included above
// #include "action_interfaces/srv/detail/switch_solver__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__SwitchSolver_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  action_interfaces__srv__SwitchSolver_Event__init(message_memory);
}

void action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__SwitchSolver_Event_fini_function(void * message_memory)
{
  action_interfaces__srv__SwitchSolver_Event__fini(message_memory);
}

size_t action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__size_function__SwitchSolver_Event__request(
  const void * untyped_member)
{
  const action_interfaces__srv__SwitchSolver_Request__Sequence * member =
    (const action_interfaces__srv__SwitchSolver_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__get_const_function__SwitchSolver_Event__request(
  const void * untyped_member, size_t index)
{
  const action_interfaces__srv__SwitchSolver_Request__Sequence * member =
    (const action_interfaces__srv__SwitchSolver_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__get_function__SwitchSolver_Event__request(
  void * untyped_member, size_t index)
{
  action_interfaces__srv__SwitchSolver_Request__Sequence * member =
    (action_interfaces__srv__SwitchSolver_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__fetch_function__SwitchSolver_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const action_interfaces__srv__SwitchSolver_Request * item =
    ((const action_interfaces__srv__SwitchSolver_Request *)
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__get_const_function__SwitchSolver_Event__request(untyped_member, index));
  action_interfaces__srv__SwitchSolver_Request * value =
    (action_interfaces__srv__SwitchSolver_Request *)(untyped_value);
  *value = *item;
}

void action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__assign_function__SwitchSolver_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  action_interfaces__srv__SwitchSolver_Request * item =
    ((action_interfaces__srv__SwitchSolver_Request *)
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__get_function__SwitchSolver_Event__request(untyped_member, index));
  const action_interfaces__srv__SwitchSolver_Request * value =
    (const action_interfaces__srv__SwitchSolver_Request *)(untyped_value);
  *item = *value;
}

bool action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__resize_function__SwitchSolver_Event__request(
  void * untyped_member, size_t size)
{
  action_interfaces__srv__SwitchSolver_Request__Sequence * member =
    (action_interfaces__srv__SwitchSolver_Request__Sequence *)(untyped_member);
  action_interfaces__srv__SwitchSolver_Request__Sequence__fini(member);
  return action_interfaces__srv__SwitchSolver_Request__Sequence__init(member, size);
}

size_t action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__size_function__SwitchSolver_Event__response(
  const void * untyped_member)
{
  const action_interfaces__srv__SwitchSolver_Response__Sequence * member =
    (const action_interfaces__srv__SwitchSolver_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__get_const_function__SwitchSolver_Event__response(
  const void * untyped_member, size_t index)
{
  const action_interfaces__srv__SwitchSolver_Response__Sequence * member =
    (const action_interfaces__srv__SwitchSolver_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__get_function__SwitchSolver_Event__response(
  void * untyped_member, size_t index)
{
  action_interfaces__srv__SwitchSolver_Response__Sequence * member =
    (action_interfaces__srv__SwitchSolver_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__fetch_function__SwitchSolver_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const action_interfaces__srv__SwitchSolver_Response * item =
    ((const action_interfaces__srv__SwitchSolver_Response *)
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__get_const_function__SwitchSolver_Event__response(untyped_member, index));
  action_interfaces__srv__SwitchSolver_Response * value =
    (action_interfaces__srv__SwitchSolver_Response *)(untyped_value);
  *value = *item;
}

void action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__assign_function__SwitchSolver_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  action_interfaces__srv__SwitchSolver_Response * item =
    ((action_interfaces__srv__SwitchSolver_Response *)
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__get_function__SwitchSolver_Event__response(untyped_member, index));
  const action_interfaces__srv__SwitchSolver_Response * value =
    (const action_interfaces__srv__SwitchSolver_Response *)(untyped_value);
  *item = *value;
}

bool action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__resize_function__SwitchSolver_Event__response(
  void * untyped_member, size_t size)
{
  action_interfaces__srv__SwitchSolver_Response__Sequence * member =
    (action_interfaces__srv__SwitchSolver_Response__Sequence *)(untyped_member);
  action_interfaces__srv__SwitchSolver_Response__Sequence__fini(member);
  return action_interfaces__srv__SwitchSolver_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__SwitchSolver_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(action_interfaces__srv__SwitchSolver_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(action_interfaces__srv__SwitchSolver_Event, request),  // bytes offset in struct
    NULL,  // default value
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__size_function__SwitchSolver_Event__request,  // size() function pointer
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__get_const_function__SwitchSolver_Event__request,  // get_const(index) function pointer
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__get_function__SwitchSolver_Event__request,  // get(index) function pointer
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__fetch_function__SwitchSolver_Event__request,  // fetch(index, &value) function pointer
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__assign_function__SwitchSolver_Event__request,  // assign(index, value) function pointer
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__resize_function__SwitchSolver_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(action_interfaces__srv__SwitchSolver_Event, response),  // bytes offset in struct
    NULL,  // default value
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__size_function__SwitchSolver_Event__response,  // size() function pointer
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__get_const_function__SwitchSolver_Event__response,  // get_const(index) function pointer
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__get_function__SwitchSolver_Event__response,  // get(index) function pointer
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__fetch_function__SwitchSolver_Event__response,  // fetch(index, &value) function pointer
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__assign_function__SwitchSolver_Event__response,  // assign(index, value) function pointer
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__resize_function__SwitchSolver_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__SwitchSolver_Event_message_members = {
  "action_interfaces__srv",  // message namespace
  "SwitchSolver_Event",  // message name
  3,  // number of fields
  sizeof(action_interfaces__srv__SwitchSolver_Event),
  false,  // has_any_key_member_
  action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__SwitchSolver_Event_message_member_array,  // message members
  action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__SwitchSolver_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__SwitchSolver_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__SwitchSolver_Event_message_type_support_handle = {
  0,
  &action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__SwitchSolver_Event_message_members,
  get_message_typesupport_handle_function,
  &action_interfaces__srv__SwitchSolver_Event__get_type_hash,
  &action_interfaces__srv__SwitchSolver_Event__get_type_description,
  &action_interfaces__srv__SwitchSolver_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_action_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, action_interfaces, srv, SwitchSolver_Event)() {
  action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__SwitchSolver_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__SwitchSolver_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, action_interfaces, srv, SwitchSolver_Request)();
  action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__SwitchSolver_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, action_interfaces, srv, SwitchSolver_Response)();
  if (!action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__SwitchSolver_Event_message_type_support_handle.typesupport_identifier) {
    action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__SwitchSolver_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__SwitchSolver_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "action_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "action_interfaces/srv/detail/switch_solver__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers action_interfaces__srv__detail__switch_solver__rosidl_typesupport_introspection_c__SwitchSolver_service_members = {
  "action_interfaces__srv",  // service namespace
  "SwitchSolver",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // action_interfaces__srv__detail__switch_solver__rosidl_typesupport_introspection_c__SwitchSolver_Request_message_type_support_handle,
  NULL,  // response message
  // action_interfaces__srv__detail__switch_solver__rosidl_typesupport_introspection_c__SwitchSolver_Response_message_type_support_handle
  NULL  // event_message
  // action_interfaces__srv__detail__switch_solver__rosidl_typesupport_introspection_c__SwitchSolver_Response_message_type_support_handle
};


static rosidl_service_type_support_t action_interfaces__srv__detail__switch_solver__rosidl_typesupport_introspection_c__SwitchSolver_service_type_support_handle = {
  0,
  &action_interfaces__srv__detail__switch_solver__rosidl_typesupport_introspection_c__SwitchSolver_service_members,
  get_service_typesupport_handle_function,
  &action_interfaces__srv__SwitchSolver_Request__rosidl_typesupport_introspection_c__SwitchSolver_Request_message_type_support_handle,
  &action_interfaces__srv__SwitchSolver_Response__rosidl_typesupport_introspection_c__SwitchSolver_Response_message_type_support_handle,
  &action_interfaces__srv__SwitchSolver_Event__rosidl_typesupport_introspection_c__SwitchSolver_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    action_interfaces,
    srv,
    SwitchSolver
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    action_interfaces,
    srv,
    SwitchSolver
  ),
  &action_interfaces__srv__SwitchSolver__get_type_hash,
  &action_interfaces__srv__SwitchSolver__get_type_description,
  &action_interfaces__srv__SwitchSolver__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, action_interfaces, srv, SwitchSolver_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, action_interfaces, srv, SwitchSolver_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, action_interfaces, srv, SwitchSolver_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_action_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, action_interfaces, srv, SwitchSolver)(void) {
  if (!action_interfaces__srv__detail__switch_solver__rosidl_typesupport_introspection_c__SwitchSolver_service_type_support_handle.typesupport_identifier) {
    action_interfaces__srv__detail__switch_solver__rosidl_typesupport_introspection_c__SwitchSolver_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)action_interfaces__srv__detail__switch_solver__rosidl_typesupport_introspection_c__SwitchSolver_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, action_interfaces, srv, SwitchSolver_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, action_interfaces, srv, SwitchSolver_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, action_interfaces, srv, SwitchSolver_Event)()->data;
  }

  return &action_interfaces__srv__detail__switch_solver__rosidl_typesupport_introspection_c__SwitchSolver_service_type_support_handle;
}
