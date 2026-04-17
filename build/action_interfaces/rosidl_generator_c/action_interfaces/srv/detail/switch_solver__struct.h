// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from action_interfaces:srv/SwitchSolver.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "action_interfaces/srv/switch_solver.h"


#ifndef ACTION_INTERFACES__SRV__DETAIL__SWITCH_SOLVER__STRUCT_H_
#define ACTION_INTERFACES__SRV__DETAIL__SWITCH_SOLVER__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'package_name'
// Member 'executable_name'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SwitchSolver in the package action_interfaces.
typedef struct action_interfaces__srv__SwitchSolver_Request
{
  int16_t type;
  rosidl_runtime_c__String package_name;
  rosidl_runtime_c__String executable_name;
} action_interfaces__srv__SwitchSolver_Request;

// Struct for a sequence of action_interfaces__srv__SwitchSolver_Request.
typedef struct action_interfaces__srv__SwitchSolver_Request__Sequence
{
  action_interfaces__srv__SwitchSolver_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} action_interfaces__srv__SwitchSolver_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
// Member 'active_solver'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SwitchSolver in the package action_interfaces.
typedef struct action_interfaces__srv__SwitchSolver_Response
{
  bool success;
  rosidl_runtime_c__String message;
  rosidl_runtime_c__String active_solver;
} action_interfaces__srv__SwitchSolver_Response;

// Struct for a sequence of action_interfaces__srv__SwitchSolver_Response.
typedef struct action_interfaces__srv__SwitchSolver_Response__Sequence
{
  action_interfaces__srv__SwitchSolver_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} action_interfaces__srv__SwitchSolver_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  action_interfaces__srv__SwitchSolver_Event__request__MAX_SIZE = 1
};
// response
enum
{
  action_interfaces__srv__SwitchSolver_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/SwitchSolver in the package action_interfaces.
typedef struct action_interfaces__srv__SwitchSolver_Event
{
  service_msgs__msg__ServiceEventInfo info;
  action_interfaces__srv__SwitchSolver_Request__Sequence request;
  action_interfaces__srv__SwitchSolver_Response__Sequence response;
} action_interfaces__srv__SwitchSolver_Event;

// Struct for a sequence of action_interfaces__srv__SwitchSolver_Event.
typedef struct action_interfaces__srv__SwitchSolver_Event__Sequence
{
  action_interfaces__srv__SwitchSolver_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} action_interfaces__srv__SwitchSolver_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ACTION_INTERFACES__SRV__DETAIL__SWITCH_SOLVER__STRUCT_H_
