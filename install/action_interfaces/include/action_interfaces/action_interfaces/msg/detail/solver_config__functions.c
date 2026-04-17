// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from action_interfaces:msg/SolverConfig.idl
// generated code does not contain a copyright notice
#include "action_interfaces/msg/detail/solver_config__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `ik_packet`
// Member `ik_node`
// Member `fk_packet`
// Member `fk_node`
#include "rosidl_runtime_c/string_functions.h"

bool
action_interfaces__msg__SolverConfig__init(action_interfaces__msg__SolverConfig * msg)
{
  if (!msg) {
    return false;
  }
  // ik_packet
  if (!rosidl_runtime_c__String__init(&msg->ik_packet)) {
    action_interfaces__msg__SolverConfig__fini(msg);
    return false;
  }
  // ik_node
  if (!rosidl_runtime_c__String__init(&msg->ik_node)) {
    action_interfaces__msg__SolverConfig__fini(msg);
    return false;
  }
  // fk_packet
  if (!rosidl_runtime_c__String__init(&msg->fk_packet)) {
    action_interfaces__msg__SolverConfig__fini(msg);
    return false;
  }
  // fk_node
  if (!rosidl_runtime_c__String__init(&msg->fk_node)) {
    action_interfaces__msg__SolverConfig__fini(msg);
    return false;
  }
  return true;
}

void
action_interfaces__msg__SolverConfig__fini(action_interfaces__msg__SolverConfig * msg)
{
  if (!msg) {
    return;
  }
  // ik_packet
  rosidl_runtime_c__String__fini(&msg->ik_packet);
  // ik_node
  rosidl_runtime_c__String__fini(&msg->ik_node);
  // fk_packet
  rosidl_runtime_c__String__fini(&msg->fk_packet);
  // fk_node
  rosidl_runtime_c__String__fini(&msg->fk_node);
}

bool
action_interfaces__msg__SolverConfig__are_equal(const action_interfaces__msg__SolverConfig * lhs, const action_interfaces__msg__SolverConfig * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // ik_packet
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->ik_packet), &(rhs->ik_packet)))
  {
    return false;
  }
  // ik_node
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->ik_node), &(rhs->ik_node)))
  {
    return false;
  }
  // fk_packet
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->fk_packet), &(rhs->fk_packet)))
  {
    return false;
  }
  // fk_node
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->fk_node), &(rhs->fk_node)))
  {
    return false;
  }
  return true;
}

bool
action_interfaces__msg__SolverConfig__copy(
  const action_interfaces__msg__SolverConfig * input,
  action_interfaces__msg__SolverConfig * output)
{
  if (!input || !output) {
    return false;
  }
  // ik_packet
  if (!rosidl_runtime_c__String__copy(
      &(input->ik_packet), &(output->ik_packet)))
  {
    return false;
  }
  // ik_node
  if (!rosidl_runtime_c__String__copy(
      &(input->ik_node), &(output->ik_node)))
  {
    return false;
  }
  // fk_packet
  if (!rosidl_runtime_c__String__copy(
      &(input->fk_packet), &(output->fk_packet)))
  {
    return false;
  }
  // fk_node
  if (!rosidl_runtime_c__String__copy(
      &(input->fk_node), &(output->fk_node)))
  {
    return false;
  }
  return true;
}

action_interfaces__msg__SolverConfig *
action_interfaces__msg__SolverConfig__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  action_interfaces__msg__SolverConfig * msg = (action_interfaces__msg__SolverConfig *)allocator.allocate(sizeof(action_interfaces__msg__SolverConfig), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(action_interfaces__msg__SolverConfig));
  bool success = action_interfaces__msg__SolverConfig__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
action_interfaces__msg__SolverConfig__destroy(action_interfaces__msg__SolverConfig * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    action_interfaces__msg__SolverConfig__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
action_interfaces__msg__SolverConfig__Sequence__init(action_interfaces__msg__SolverConfig__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  action_interfaces__msg__SolverConfig * data = NULL;

  if (size) {
    data = (action_interfaces__msg__SolverConfig *)allocator.zero_allocate(size, sizeof(action_interfaces__msg__SolverConfig), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = action_interfaces__msg__SolverConfig__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        action_interfaces__msg__SolverConfig__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
action_interfaces__msg__SolverConfig__Sequence__fini(action_interfaces__msg__SolverConfig__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      action_interfaces__msg__SolverConfig__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

action_interfaces__msg__SolverConfig__Sequence *
action_interfaces__msg__SolverConfig__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  action_interfaces__msg__SolverConfig__Sequence * array = (action_interfaces__msg__SolverConfig__Sequence *)allocator.allocate(sizeof(action_interfaces__msg__SolverConfig__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = action_interfaces__msg__SolverConfig__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
action_interfaces__msg__SolverConfig__Sequence__destroy(action_interfaces__msg__SolverConfig__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    action_interfaces__msg__SolverConfig__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
action_interfaces__msg__SolverConfig__Sequence__are_equal(const action_interfaces__msg__SolverConfig__Sequence * lhs, const action_interfaces__msg__SolverConfig__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!action_interfaces__msg__SolverConfig__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
action_interfaces__msg__SolverConfig__Sequence__copy(
  const action_interfaces__msg__SolverConfig__Sequence * input,
  action_interfaces__msg__SolverConfig__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(action_interfaces__msg__SolverConfig);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    action_interfaces__msg__SolverConfig * data =
      (action_interfaces__msg__SolverConfig *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!action_interfaces__msg__SolverConfig__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          action_interfaces__msg__SolverConfig__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!action_interfaces__msg__SolverConfig__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
