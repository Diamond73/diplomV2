// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from action_interfaces:msg/SolverConfig.idl
// generated code does not contain a copyright notice
#ifndef ACTION_INTERFACES__MSG__DETAIL__SOLVER_CONFIG__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define ACTION_INTERFACES__MSG__DETAIL__SOLVER_CONFIG__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "action_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "action_interfaces/msg/detail/solver_config__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_action_interfaces
bool cdr_serialize_action_interfaces__msg__SolverConfig(
  const action_interfaces__msg__SolverConfig * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_action_interfaces
bool cdr_deserialize_action_interfaces__msg__SolverConfig(
  eprosima::fastcdr::Cdr &,
  action_interfaces__msg__SolverConfig * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_action_interfaces
size_t get_serialized_size_action_interfaces__msg__SolverConfig(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_action_interfaces
size_t max_serialized_size_action_interfaces__msg__SolverConfig(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_action_interfaces
bool cdr_serialize_key_action_interfaces__msg__SolverConfig(
  const action_interfaces__msg__SolverConfig * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_action_interfaces
size_t get_serialized_size_key_action_interfaces__msg__SolverConfig(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_action_interfaces
size_t max_serialized_size_key_action_interfaces__msg__SolverConfig(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_action_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, action_interfaces, msg, SolverConfig)();

#ifdef __cplusplus
}
#endif

#endif  // ACTION_INTERFACES__MSG__DETAIL__SOLVER_CONFIG__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
