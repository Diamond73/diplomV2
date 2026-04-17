// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from action_interfaces:msg/SolverConfig.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "action_interfaces/msg/solver_config.h"


#ifndef ACTION_INTERFACES__MSG__DETAIL__SOLVER_CONFIG__STRUCT_H_
#define ACTION_INTERFACES__MSG__DETAIL__SOLVER_CONFIG__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'ik_packet'
// Member 'ik_node'
// Member 'fk_packet'
// Member 'fk_node'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/SolverConfig in the package action_interfaces.
typedef struct action_interfaces__msg__SolverConfig
{
  rosidl_runtime_c__String ik_packet;
  rosidl_runtime_c__String ik_node;
  rosidl_runtime_c__String fk_packet;
  rosidl_runtime_c__String fk_node;
} action_interfaces__msg__SolverConfig;

// Struct for a sequence of action_interfaces__msg__SolverConfig.
typedef struct action_interfaces__msg__SolverConfig__Sequence
{
  action_interfaces__msg__SolverConfig * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} action_interfaces__msg__SolverConfig__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ACTION_INTERFACES__MSG__DETAIL__SOLVER_CONFIG__STRUCT_H_
