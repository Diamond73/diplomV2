// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from action_interfaces:action/Messages2.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "action_interfaces/action/messages2.h"


#ifndef ACTION_INTERFACES__ACTION__DETAIL__MESSAGES2__STRUCT_H_
#define ACTION_INTERFACES__ACTION__DETAIL__MESSAGES2__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'calc_node'
#include "rosidl_runtime_c/string.h"
// Member 'input'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in action/Messages2 in the package action_interfaces.
typedef struct action_interfaces__action__Messages2_Goal
{
  rosidl_runtime_c__String calc_node;
  rosidl_runtime_c__double__Sequence input;
} action_interfaces__action__Messages2_Goal;

// Struct for a sequence of action_interfaces__action__Messages2_Goal.
typedef struct action_interfaces__action__Messages2_Goal__Sequence
{
  action_interfaces__action__Messages2_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} action_interfaces__action__Messages2_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'output'
// already included above
// #include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in action/Messages2 in the package action_interfaces.
typedef struct action_interfaces__action__Messages2_Result
{
  rosidl_runtime_c__double__Sequence output;
} action_interfaces__action__Messages2_Result;

// Struct for a sequence of action_interfaces__action__Messages2_Result.
typedef struct action_interfaces__action__Messages2_Result__Sequence
{
  action_interfaces__action__Messages2_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} action_interfaces__action__Messages2_Result__Sequence;

// Constants defined in the message

/// Struct defined in action/Messages2 in the package action_interfaces.
typedef struct action_interfaces__action__Messages2_Feedback
{
  bool erro;
  int32_t error_num;
} action_interfaces__action__Messages2_Feedback;

// Struct for a sequence of action_interfaces__action__Messages2_Feedback.
typedef struct action_interfaces__action__Messages2_Feedback__Sequence
{
  action_interfaces__action__Messages2_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} action_interfaces__action__Messages2_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "action_interfaces/action/detail/messages2__struct.h"

/// Struct defined in action/Messages2 in the package action_interfaces.
typedef struct action_interfaces__action__Messages2_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  action_interfaces__action__Messages2_Goal goal;
} action_interfaces__action__Messages2_SendGoal_Request;

// Struct for a sequence of action_interfaces__action__Messages2_SendGoal_Request.
typedef struct action_interfaces__action__Messages2_SendGoal_Request__Sequence
{
  action_interfaces__action__Messages2_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} action_interfaces__action__Messages2_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/Messages2 in the package action_interfaces.
typedef struct action_interfaces__action__Messages2_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} action_interfaces__action__Messages2_SendGoal_Response;

// Struct for a sequence of action_interfaces__action__Messages2_SendGoal_Response.
typedef struct action_interfaces__action__Messages2_SendGoal_Response__Sequence
{
  action_interfaces__action__Messages2_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} action_interfaces__action__Messages2_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  action_interfaces__action__Messages2_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  action_interfaces__action__Messages2_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/Messages2 in the package action_interfaces.
typedef struct action_interfaces__action__Messages2_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  action_interfaces__action__Messages2_SendGoal_Request__Sequence request;
  action_interfaces__action__Messages2_SendGoal_Response__Sequence response;
} action_interfaces__action__Messages2_SendGoal_Event;

// Struct for a sequence of action_interfaces__action__Messages2_SendGoal_Event.
typedef struct action_interfaces__action__Messages2_SendGoal_Event__Sequence
{
  action_interfaces__action__Messages2_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} action_interfaces__action__Messages2_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/Messages2 in the package action_interfaces.
typedef struct action_interfaces__action__Messages2_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} action_interfaces__action__Messages2_GetResult_Request;

// Struct for a sequence of action_interfaces__action__Messages2_GetResult_Request.
typedef struct action_interfaces__action__Messages2_GetResult_Request__Sequence
{
  action_interfaces__action__Messages2_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} action_interfaces__action__Messages2_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "action_interfaces/action/detail/messages2__struct.h"

/// Struct defined in action/Messages2 in the package action_interfaces.
typedef struct action_interfaces__action__Messages2_GetResult_Response
{
  int8_t status;
  action_interfaces__action__Messages2_Result result;
} action_interfaces__action__Messages2_GetResult_Response;

// Struct for a sequence of action_interfaces__action__Messages2_GetResult_Response.
typedef struct action_interfaces__action__Messages2_GetResult_Response__Sequence
{
  action_interfaces__action__Messages2_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} action_interfaces__action__Messages2_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  action_interfaces__action__Messages2_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  action_interfaces__action__Messages2_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/Messages2 in the package action_interfaces.
typedef struct action_interfaces__action__Messages2_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  action_interfaces__action__Messages2_GetResult_Request__Sequence request;
  action_interfaces__action__Messages2_GetResult_Response__Sequence response;
} action_interfaces__action__Messages2_GetResult_Event;

// Struct for a sequence of action_interfaces__action__Messages2_GetResult_Event.
typedef struct action_interfaces__action__Messages2_GetResult_Event__Sequence
{
  action_interfaces__action__Messages2_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} action_interfaces__action__Messages2_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "action_interfaces/action/detail/messages2__struct.h"

/// Struct defined in action/Messages2 in the package action_interfaces.
typedef struct action_interfaces__action__Messages2_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  action_interfaces__action__Messages2_Feedback feedback;
} action_interfaces__action__Messages2_FeedbackMessage;

// Struct for a sequence of action_interfaces__action__Messages2_FeedbackMessage.
typedef struct action_interfaces__action__Messages2_FeedbackMessage__Sequence
{
  action_interfaces__action__Messages2_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} action_interfaces__action__Messages2_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ACTION_INTERFACES__ACTION__DETAIL__MESSAGES2__STRUCT_H_
