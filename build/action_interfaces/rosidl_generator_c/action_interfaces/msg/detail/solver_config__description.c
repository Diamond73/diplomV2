// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from action_interfaces:msg/SolverConfig.idl
// generated code does not contain a copyright notice

#include "action_interfaces/msg/detail/solver_config__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_action_interfaces
const rosidl_type_hash_t *
action_interfaces__msg__SolverConfig__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x96, 0x82, 0x70, 0x37, 0x80, 0x01, 0xd4, 0xb7,
      0x6d, 0x63, 0xd3, 0xa9, 0xa2, 0xb9, 0x90, 0x9a,
      0x87, 0x13, 0xcc, 0xc5, 0x59, 0x93, 0x0b, 0x0d,
      0x63, 0xfb, 0x25, 0x53, 0xe2, 0x16, 0x37, 0x90,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char action_interfaces__msg__SolverConfig__TYPE_NAME[] = "action_interfaces/msg/SolverConfig";

// Define type names, field names, and default values
static char action_interfaces__msg__SolverConfig__FIELD_NAME__ik_packet[] = "ik_packet";
static char action_interfaces__msg__SolverConfig__FIELD_NAME__ik_node[] = "ik_node";
static char action_interfaces__msg__SolverConfig__FIELD_NAME__fk_packet[] = "fk_packet";
static char action_interfaces__msg__SolverConfig__FIELD_NAME__fk_node[] = "fk_node";

static rosidl_runtime_c__type_description__Field action_interfaces__msg__SolverConfig__FIELDS[] = {
  {
    {action_interfaces__msg__SolverConfig__FIELD_NAME__ik_packet, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {action_interfaces__msg__SolverConfig__FIELD_NAME__ik_node, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {action_interfaces__msg__SolverConfig__FIELD_NAME__fk_packet, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {action_interfaces__msg__SolverConfig__FIELD_NAME__fk_node, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
action_interfaces__msg__SolverConfig__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {action_interfaces__msg__SolverConfig__TYPE_NAME, 34, 34},
      {action_interfaces__msg__SolverConfig__FIELDS, 4, 4},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "string ik_packet\n"
  "string ik_node\n"
  "string fk_packet\n"
  "string fk_node";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
action_interfaces__msg__SolverConfig__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {action_interfaces__msg__SolverConfig__TYPE_NAME, 34, 34},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 64, 64},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
action_interfaces__msg__SolverConfig__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *action_interfaces__msg__SolverConfig__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
