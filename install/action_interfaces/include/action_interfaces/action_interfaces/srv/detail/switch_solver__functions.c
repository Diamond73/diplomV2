// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from action_interfaces:srv/SwitchSolver.idl
// generated code does not contain a copyright notice
#include "action_interfaces/srv/detail/switch_solver__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `package_name`
// Member `executable_name`
#include "rosidl_runtime_c/string_functions.h"

bool
action_interfaces__srv__SwitchSolver_Request__init(action_interfaces__srv__SwitchSolver_Request * msg)
{
  if (!msg) {
    return false;
  }
  // type
  // package_name
  if (!rosidl_runtime_c__String__init(&msg->package_name)) {
    action_interfaces__srv__SwitchSolver_Request__fini(msg);
    return false;
  }
  // executable_name
  if (!rosidl_runtime_c__String__init(&msg->executable_name)) {
    action_interfaces__srv__SwitchSolver_Request__fini(msg);
    return false;
  }
  return true;
}

void
action_interfaces__srv__SwitchSolver_Request__fini(action_interfaces__srv__SwitchSolver_Request * msg)
{
  if (!msg) {
    return;
  }
  // type
  // package_name
  rosidl_runtime_c__String__fini(&msg->package_name);
  // executable_name
  rosidl_runtime_c__String__fini(&msg->executable_name);
}

bool
action_interfaces__srv__SwitchSolver_Request__are_equal(const action_interfaces__srv__SwitchSolver_Request * lhs, const action_interfaces__srv__SwitchSolver_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // type
  if (lhs->type != rhs->type) {
    return false;
  }
  // package_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->package_name), &(rhs->package_name)))
  {
    return false;
  }
  // executable_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->executable_name), &(rhs->executable_name)))
  {
    return false;
  }
  return true;
}

bool
action_interfaces__srv__SwitchSolver_Request__copy(
  const action_interfaces__srv__SwitchSolver_Request * input,
  action_interfaces__srv__SwitchSolver_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // type
  output->type = input->type;
  // package_name
  if (!rosidl_runtime_c__String__copy(
      &(input->package_name), &(output->package_name)))
  {
    return false;
  }
  // executable_name
  if (!rosidl_runtime_c__String__copy(
      &(input->executable_name), &(output->executable_name)))
  {
    return false;
  }
  return true;
}

action_interfaces__srv__SwitchSolver_Request *
action_interfaces__srv__SwitchSolver_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  action_interfaces__srv__SwitchSolver_Request * msg = (action_interfaces__srv__SwitchSolver_Request *)allocator.allocate(sizeof(action_interfaces__srv__SwitchSolver_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(action_interfaces__srv__SwitchSolver_Request));
  bool success = action_interfaces__srv__SwitchSolver_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
action_interfaces__srv__SwitchSolver_Request__destroy(action_interfaces__srv__SwitchSolver_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    action_interfaces__srv__SwitchSolver_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
action_interfaces__srv__SwitchSolver_Request__Sequence__init(action_interfaces__srv__SwitchSolver_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  action_interfaces__srv__SwitchSolver_Request * data = NULL;

  if (size) {
    data = (action_interfaces__srv__SwitchSolver_Request *)allocator.zero_allocate(size, sizeof(action_interfaces__srv__SwitchSolver_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = action_interfaces__srv__SwitchSolver_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        action_interfaces__srv__SwitchSolver_Request__fini(&data[i - 1]);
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
action_interfaces__srv__SwitchSolver_Request__Sequence__fini(action_interfaces__srv__SwitchSolver_Request__Sequence * array)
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
      action_interfaces__srv__SwitchSolver_Request__fini(&array->data[i]);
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

action_interfaces__srv__SwitchSolver_Request__Sequence *
action_interfaces__srv__SwitchSolver_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  action_interfaces__srv__SwitchSolver_Request__Sequence * array = (action_interfaces__srv__SwitchSolver_Request__Sequence *)allocator.allocate(sizeof(action_interfaces__srv__SwitchSolver_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = action_interfaces__srv__SwitchSolver_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
action_interfaces__srv__SwitchSolver_Request__Sequence__destroy(action_interfaces__srv__SwitchSolver_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    action_interfaces__srv__SwitchSolver_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
action_interfaces__srv__SwitchSolver_Request__Sequence__are_equal(const action_interfaces__srv__SwitchSolver_Request__Sequence * lhs, const action_interfaces__srv__SwitchSolver_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!action_interfaces__srv__SwitchSolver_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
action_interfaces__srv__SwitchSolver_Request__Sequence__copy(
  const action_interfaces__srv__SwitchSolver_Request__Sequence * input,
  action_interfaces__srv__SwitchSolver_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(action_interfaces__srv__SwitchSolver_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    action_interfaces__srv__SwitchSolver_Request * data =
      (action_interfaces__srv__SwitchSolver_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!action_interfaces__srv__SwitchSolver_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          action_interfaces__srv__SwitchSolver_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!action_interfaces__srv__SwitchSolver_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
// Member `active_solver`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
action_interfaces__srv__SwitchSolver_Response__init(action_interfaces__srv__SwitchSolver_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    action_interfaces__srv__SwitchSolver_Response__fini(msg);
    return false;
  }
  // active_solver
  if (!rosidl_runtime_c__String__init(&msg->active_solver)) {
    action_interfaces__srv__SwitchSolver_Response__fini(msg);
    return false;
  }
  return true;
}

void
action_interfaces__srv__SwitchSolver_Response__fini(action_interfaces__srv__SwitchSolver_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
  // message
  rosidl_runtime_c__String__fini(&msg->message);
  // active_solver
  rosidl_runtime_c__String__fini(&msg->active_solver);
}

bool
action_interfaces__srv__SwitchSolver_Response__are_equal(const action_interfaces__srv__SwitchSolver_Response * lhs, const action_interfaces__srv__SwitchSolver_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  // active_solver
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->active_solver), &(rhs->active_solver)))
  {
    return false;
  }
  return true;
}

bool
action_interfaces__srv__SwitchSolver_Response__copy(
  const action_interfaces__srv__SwitchSolver_Response * input,
  action_interfaces__srv__SwitchSolver_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  // active_solver
  if (!rosidl_runtime_c__String__copy(
      &(input->active_solver), &(output->active_solver)))
  {
    return false;
  }
  return true;
}

action_interfaces__srv__SwitchSolver_Response *
action_interfaces__srv__SwitchSolver_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  action_interfaces__srv__SwitchSolver_Response * msg = (action_interfaces__srv__SwitchSolver_Response *)allocator.allocate(sizeof(action_interfaces__srv__SwitchSolver_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(action_interfaces__srv__SwitchSolver_Response));
  bool success = action_interfaces__srv__SwitchSolver_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
action_interfaces__srv__SwitchSolver_Response__destroy(action_interfaces__srv__SwitchSolver_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    action_interfaces__srv__SwitchSolver_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
action_interfaces__srv__SwitchSolver_Response__Sequence__init(action_interfaces__srv__SwitchSolver_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  action_interfaces__srv__SwitchSolver_Response * data = NULL;

  if (size) {
    data = (action_interfaces__srv__SwitchSolver_Response *)allocator.zero_allocate(size, sizeof(action_interfaces__srv__SwitchSolver_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = action_interfaces__srv__SwitchSolver_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        action_interfaces__srv__SwitchSolver_Response__fini(&data[i - 1]);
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
action_interfaces__srv__SwitchSolver_Response__Sequence__fini(action_interfaces__srv__SwitchSolver_Response__Sequence * array)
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
      action_interfaces__srv__SwitchSolver_Response__fini(&array->data[i]);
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

action_interfaces__srv__SwitchSolver_Response__Sequence *
action_interfaces__srv__SwitchSolver_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  action_interfaces__srv__SwitchSolver_Response__Sequence * array = (action_interfaces__srv__SwitchSolver_Response__Sequence *)allocator.allocate(sizeof(action_interfaces__srv__SwitchSolver_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = action_interfaces__srv__SwitchSolver_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
action_interfaces__srv__SwitchSolver_Response__Sequence__destroy(action_interfaces__srv__SwitchSolver_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    action_interfaces__srv__SwitchSolver_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
action_interfaces__srv__SwitchSolver_Response__Sequence__are_equal(const action_interfaces__srv__SwitchSolver_Response__Sequence * lhs, const action_interfaces__srv__SwitchSolver_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!action_interfaces__srv__SwitchSolver_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
action_interfaces__srv__SwitchSolver_Response__Sequence__copy(
  const action_interfaces__srv__SwitchSolver_Response__Sequence * input,
  action_interfaces__srv__SwitchSolver_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(action_interfaces__srv__SwitchSolver_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    action_interfaces__srv__SwitchSolver_Response * data =
      (action_interfaces__srv__SwitchSolver_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!action_interfaces__srv__SwitchSolver_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          action_interfaces__srv__SwitchSolver_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!action_interfaces__srv__SwitchSolver_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "action_interfaces/srv/detail/switch_solver__functions.h"

bool
action_interfaces__srv__SwitchSolver_Event__init(action_interfaces__srv__SwitchSolver_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    action_interfaces__srv__SwitchSolver_Event__fini(msg);
    return false;
  }
  // request
  if (!action_interfaces__srv__SwitchSolver_Request__Sequence__init(&msg->request, 0)) {
    action_interfaces__srv__SwitchSolver_Event__fini(msg);
    return false;
  }
  // response
  if (!action_interfaces__srv__SwitchSolver_Response__Sequence__init(&msg->response, 0)) {
    action_interfaces__srv__SwitchSolver_Event__fini(msg);
    return false;
  }
  return true;
}

void
action_interfaces__srv__SwitchSolver_Event__fini(action_interfaces__srv__SwitchSolver_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  action_interfaces__srv__SwitchSolver_Request__Sequence__fini(&msg->request);
  // response
  action_interfaces__srv__SwitchSolver_Response__Sequence__fini(&msg->response);
}

bool
action_interfaces__srv__SwitchSolver_Event__are_equal(const action_interfaces__srv__SwitchSolver_Event * lhs, const action_interfaces__srv__SwitchSolver_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!action_interfaces__srv__SwitchSolver_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!action_interfaces__srv__SwitchSolver_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
action_interfaces__srv__SwitchSolver_Event__copy(
  const action_interfaces__srv__SwitchSolver_Event * input,
  action_interfaces__srv__SwitchSolver_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!action_interfaces__srv__SwitchSolver_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!action_interfaces__srv__SwitchSolver_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

action_interfaces__srv__SwitchSolver_Event *
action_interfaces__srv__SwitchSolver_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  action_interfaces__srv__SwitchSolver_Event * msg = (action_interfaces__srv__SwitchSolver_Event *)allocator.allocate(sizeof(action_interfaces__srv__SwitchSolver_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(action_interfaces__srv__SwitchSolver_Event));
  bool success = action_interfaces__srv__SwitchSolver_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
action_interfaces__srv__SwitchSolver_Event__destroy(action_interfaces__srv__SwitchSolver_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    action_interfaces__srv__SwitchSolver_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
action_interfaces__srv__SwitchSolver_Event__Sequence__init(action_interfaces__srv__SwitchSolver_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  action_interfaces__srv__SwitchSolver_Event * data = NULL;

  if (size) {
    data = (action_interfaces__srv__SwitchSolver_Event *)allocator.zero_allocate(size, sizeof(action_interfaces__srv__SwitchSolver_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = action_interfaces__srv__SwitchSolver_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        action_interfaces__srv__SwitchSolver_Event__fini(&data[i - 1]);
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
action_interfaces__srv__SwitchSolver_Event__Sequence__fini(action_interfaces__srv__SwitchSolver_Event__Sequence * array)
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
      action_interfaces__srv__SwitchSolver_Event__fini(&array->data[i]);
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

action_interfaces__srv__SwitchSolver_Event__Sequence *
action_interfaces__srv__SwitchSolver_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  action_interfaces__srv__SwitchSolver_Event__Sequence * array = (action_interfaces__srv__SwitchSolver_Event__Sequence *)allocator.allocate(sizeof(action_interfaces__srv__SwitchSolver_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = action_interfaces__srv__SwitchSolver_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
action_interfaces__srv__SwitchSolver_Event__Sequence__destroy(action_interfaces__srv__SwitchSolver_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    action_interfaces__srv__SwitchSolver_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
action_interfaces__srv__SwitchSolver_Event__Sequence__are_equal(const action_interfaces__srv__SwitchSolver_Event__Sequence * lhs, const action_interfaces__srv__SwitchSolver_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!action_interfaces__srv__SwitchSolver_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
action_interfaces__srv__SwitchSolver_Event__Sequence__copy(
  const action_interfaces__srv__SwitchSolver_Event__Sequence * input,
  action_interfaces__srv__SwitchSolver_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(action_interfaces__srv__SwitchSolver_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    action_interfaces__srv__SwitchSolver_Event * data =
      (action_interfaces__srv__SwitchSolver_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!action_interfaces__srv__SwitchSolver_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          action_interfaces__srv__SwitchSolver_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!action_interfaces__srv__SwitchSolver_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
