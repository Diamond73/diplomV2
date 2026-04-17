// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from action_interfaces:action/Messages2.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "action_interfaces/action/detail/messages2__functions.h"
#include "action_interfaces/action/detail/messages2__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace action_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Messages2_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Messages2_Goal_type_support_ids_t;

static const _Messages2_Goal_type_support_ids_t _Messages2_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Messages2_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Messages2_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Messages2_Goal_type_support_symbol_names_t _Messages2_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, action_interfaces, action, Messages2_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, action_interfaces, action, Messages2_Goal)),
  }
};

typedef struct _Messages2_Goal_type_support_data_t
{
  void * data[2];
} _Messages2_Goal_type_support_data_t;

static _Messages2_Goal_type_support_data_t _Messages2_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Messages2_Goal_message_typesupport_map = {
  2,
  "action_interfaces",
  &_Messages2_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_Messages2_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_Messages2_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Messages2_Goal_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Messages2_Goal_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &action_interfaces__action__Messages2_Goal__get_type_hash,
  &action_interfaces__action__Messages2_Goal__get_type_description,
  &action_interfaces__action__Messages2_Goal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace action_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<action_interfaces::action::Messages2_Goal>()
{
  return &::action_interfaces::action::rosidl_typesupport_cpp::Messages2_Goal_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, action_interfaces, action, Messages2_Goal)() {
  return get_message_type_support_handle<action_interfaces::action::Messages2_Goal>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "action_interfaces/action/detail/messages2__functions.h"
// already included above
// #include "action_interfaces/action/detail/messages2__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace action_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Messages2_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Messages2_Result_type_support_ids_t;

static const _Messages2_Result_type_support_ids_t _Messages2_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Messages2_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Messages2_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Messages2_Result_type_support_symbol_names_t _Messages2_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, action_interfaces, action, Messages2_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, action_interfaces, action, Messages2_Result)),
  }
};

typedef struct _Messages2_Result_type_support_data_t
{
  void * data[2];
} _Messages2_Result_type_support_data_t;

static _Messages2_Result_type_support_data_t _Messages2_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Messages2_Result_message_typesupport_map = {
  2,
  "action_interfaces",
  &_Messages2_Result_message_typesupport_ids.typesupport_identifier[0],
  &_Messages2_Result_message_typesupport_symbol_names.symbol_name[0],
  &_Messages2_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Messages2_Result_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Messages2_Result_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &action_interfaces__action__Messages2_Result__get_type_hash,
  &action_interfaces__action__Messages2_Result__get_type_description,
  &action_interfaces__action__Messages2_Result__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace action_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<action_interfaces::action::Messages2_Result>()
{
  return &::action_interfaces::action::rosidl_typesupport_cpp::Messages2_Result_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, action_interfaces, action, Messages2_Result)() {
  return get_message_type_support_handle<action_interfaces::action::Messages2_Result>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "action_interfaces/action/detail/messages2__functions.h"
// already included above
// #include "action_interfaces/action/detail/messages2__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace action_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Messages2_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Messages2_Feedback_type_support_ids_t;

static const _Messages2_Feedback_type_support_ids_t _Messages2_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Messages2_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Messages2_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Messages2_Feedback_type_support_symbol_names_t _Messages2_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, action_interfaces, action, Messages2_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, action_interfaces, action, Messages2_Feedback)),
  }
};

typedef struct _Messages2_Feedback_type_support_data_t
{
  void * data[2];
} _Messages2_Feedback_type_support_data_t;

static _Messages2_Feedback_type_support_data_t _Messages2_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Messages2_Feedback_message_typesupport_map = {
  2,
  "action_interfaces",
  &_Messages2_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_Messages2_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_Messages2_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Messages2_Feedback_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Messages2_Feedback_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &action_interfaces__action__Messages2_Feedback__get_type_hash,
  &action_interfaces__action__Messages2_Feedback__get_type_description,
  &action_interfaces__action__Messages2_Feedback__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace action_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<action_interfaces::action::Messages2_Feedback>()
{
  return &::action_interfaces::action::rosidl_typesupport_cpp::Messages2_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, action_interfaces, action, Messages2_Feedback)() {
  return get_message_type_support_handle<action_interfaces::action::Messages2_Feedback>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "action_interfaces/action/detail/messages2__functions.h"
// already included above
// #include "action_interfaces/action/detail/messages2__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace action_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Messages2_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Messages2_SendGoal_Request_type_support_ids_t;

static const _Messages2_SendGoal_Request_type_support_ids_t _Messages2_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Messages2_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Messages2_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Messages2_SendGoal_Request_type_support_symbol_names_t _Messages2_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, action_interfaces, action, Messages2_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, action_interfaces, action, Messages2_SendGoal_Request)),
  }
};

typedef struct _Messages2_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _Messages2_SendGoal_Request_type_support_data_t;

static _Messages2_SendGoal_Request_type_support_data_t _Messages2_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Messages2_SendGoal_Request_message_typesupport_map = {
  2,
  "action_interfaces",
  &_Messages2_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_Messages2_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_Messages2_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Messages2_SendGoal_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Messages2_SendGoal_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &action_interfaces__action__Messages2_SendGoal_Request__get_type_hash,
  &action_interfaces__action__Messages2_SendGoal_Request__get_type_description,
  &action_interfaces__action__Messages2_SendGoal_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace action_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<action_interfaces::action::Messages2_SendGoal_Request>()
{
  return &::action_interfaces::action::rosidl_typesupport_cpp::Messages2_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, action_interfaces, action, Messages2_SendGoal_Request)() {
  return get_message_type_support_handle<action_interfaces::action::Messages2_SendGoal_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "action_interfaces/action/detail/messages2__functions.h"
// already included above
// #include "action_interfaces/action/detail/messages2__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace action_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Messages2_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Messages2_SendGoal_Response_type_support_ids_t;

static const _Messages2_SendGoal_Response_type_support_ids_t _Messages2_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Messages2_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Messages2_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Messages2_SendGoal_Response_type_support_symbol_names_t _Messages2_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, action_interfaces, action, Messages2_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, action_interfaces, action, Messages2_SendGoal_Response)),
  }
};

typedef struct _Messages2_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _Messages2_SendGoal_Response_type_support_data_t;

static _Messages2_SendGoal_Response_type_support_data_t _Messages2_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Messages2_SendGoal_Response_message_typesupport_map = {
  2,
  "action_interfaces",
  &_Messages2_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_Messages2_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_Messages2_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Messages2_SendGoal_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Messages2_SendGoal_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &action_interfaces__action__Messages2_SendGoal_Response__get_type_hash,
  &action_interfaces__action__Messages2_SendGoal_Response__get_type_description,
  &action_interfaces__action__Messages2_SendGoal_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace action_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<action_interfaces::action::Messages2_SendGoal_Response>()
{
  return &::action_interfaces::action::rosidl_typesupport_cpp::Messages2_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, action_interfaces, action, Messages2_SendGoal_Response)() {
  return get_message_type_support_handle<action_interfaces::action::Messages2_SendGoal_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "action_interfaces/action/detail/messages2__functions.h"
// already included above
// #include "action_interfaces/action/detail/messages2__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace action_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Messages2_SendGoal_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Messages2_SendGoal_Event_type_support_ids_t;

static const _Messages2_SendGoal_Event_type_support_ids_t _Messages2_SendGoal_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Messages2_SendGoal_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Messages2_SendGoal_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Messages2_SendGoal_Event_type_support_symbol_names_t _Messages2_SendGoal_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, action_interfaces, action, Messages2_SendGoal_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, action_interfaces, action, Messages2_SendGoal_Event)),
  }
};

typedef struct _Messages2_SendGoal_Event_type_support_data_t
{
  void * data[2];
} _Messages2_SendGoal_Event_type_support_data_t;

static _Messages2_SendGoal_Event_type_support_data_t _Messages2_SendGoal_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Messages2_SendGoal_Event_message_typesupport_map = {
  2,
  "action_interfaces",
  &_Messages2_SendGoal_Event_message_typesupport_ids.typesupport_identifier[0],
  &_Messages2_SendGoal_Event_message_typesupport_symbol_names.symbol_name[0],
  &_Messages2_SendGoal_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Messages2_SendGoal_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Messages2_SendGoal_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &action_interfaces__action__Messages2_SendGoal_Event__get_type_hash,
  &action_interfaces__action__Messages2_SendGoal_Event__get_type_description,
  &action_interfaces__action__Messages2_SendGoal_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace action_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<action_interfaces::action::Messages2_SendGoal_Event>()
{
  return &::action_interfaces::action::rosidl_typesupport_cpp::Messages2_SendGoal_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, action_interfaces, action, Messages2_SendGoal_Event)() {
  return get_message_type_support_handle<action_interfaces::action::Messages2_SendGoal_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "action_interfaces/action/detail/messages2__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace action_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Messages2_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Messages2_SendGoal_type_support_ids_t;

static const _Messages2_SendGoal_type_support_ids_t _Messages2_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Messages2_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Messages2_SendGoal_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Messages2_SendGoal_type_support_symbol_names_t _Messages2_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, action_interfaces, action, Messages2_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, action_interfaces, action, Messages2_SendGoal)),
  }
};

typedef struct _Messages2_SendGoal_type_support_data_t
{
  void * data[2];
} _Messages2_SendGoal_type_support_data_t;

static _Messages2_SendGoal_type_support_data_t _Messages2_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Messages2_SendGoal_service_typesupport_map = {
  2,
  "action_interfaces",
  &_Messages2_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_Messages2_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_Messages2_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t Messages2_SendGoal_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Messages2_SendGoal_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<action_interfaces::action::Messages2_SendGoal_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<action_interfaces::action::Messages2_SendGoal_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<action_interfaces::action::Messages2_SendGoal_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<action_interfaces::action::Messages2_SendGoal>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<action_interfaces::action::Messages2_SendGoal>,
  &action_interfaces__action__Messages2_SendGoal__get_type_hash,
  &action_interfaces__action__Messages2_SendGoal__get_type_description,
  &action_interfaces__action__Messages2_SendGoal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace action_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<action_interfaces::action::Messages2_SendGoal>()
{
  return &::action_interfaces::action::rosidl_typesupport_cpp::Messages2_SendGoal_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, action_interfaces, action, Messages2_SendGoal)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<action_interfaces::action::Messages2_SendGoal>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "action_interfaces/action/detail/messages2__functions.h"
// already included above
// #include "action_interfaces/action/detail/messages2__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace action_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Messages2_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Messages2_GetResult_Request_type_support_ids_t;

static const _Messages2_GetResult_Request_type_support_ids_t _Messages2_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Messages2_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Messages2_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Messages2_GetResult_Request_type_support_symbol_names_t _Messages2_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, action_interfaces, action, Messages2_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, action_interfaces, action, Messages2_GetResult_Request)),
  }
};

typedef struct _Messages2_GetResult_Request_type_support_data_t
{
  void * data[2];
} _Messages2_GetResult_Request_type_support_data_t;

static _Messages2_GetResult_Request_type_support_data_t _Messages2_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Messages2_GetResult_Request_message_typesupport_map = {
  2,
  "action_interfaces",
  &_Messages2_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_Messages2_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_Messages2_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Messages2_GetResult_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Messages2_GetResult_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &action_interfaces__action__Messages2_GetResult_Request__get_type_hash,
  &action_interfaces__action__Messages2_GetResult_Request__get_type_description,
  &action_interfaces__action__Messages2_GetResult_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace action_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<action_interfaces::action::Messages2_GetResult_Request>()
{
  return &::action_interfaces::action::rosidl_typesupport_cpp::Messages2_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, action_interfaces, action, Messages2_GetResult_Request)() {
  return get_message_type_support_handle<action_interfaces::action::Messages2_GetResult_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "action_interfaces/action/detail/messages2__functions.h"
// already included above
// #include "action_interfaces/action/detail/messages2__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace action_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Messages2_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Messages2_GetResult_Response_type_support_ids_t;

static const _Messages2_GetResult_Response_type_support_ids_t _Messages2_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Messages2_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Messages2_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Messages2_GetResult_Response_type_support_symbol_names_t _Messages2_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, action_interfaces, action, Messages2_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, action_interfaces, action, Messages2_GetResult_Response)),
  }
};

typedef struct _Messages2_GetResult_Response_type_support_data_t
{
  void * data[2];
} _Messages2_GetResult_Response_type_support_data_t;

static _Messages2_GetResult_Response_type_support_data_t _Messages2_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Messages2_GetResult_Response_message_typesupport_map = {
  2,
  "action_interfaces",
  &_Messages2_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_Messages2_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_Messages2_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Messages2_GetResult_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Messages2_GetResult_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &action_interfaces__action__Messages2_GetResult_Response__get_type_hash,
  &action_interfaces__action__Messages2_GetResult_Response__get_type_description,
  &action_interfaces__action__Messages2_GetResult_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace action_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<action_interfaces::action::Messages2_GetResult_Response>()
{
  return &::action_interfaces::action::rosidl_typesupport_cpp::Messages2_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, action_interfaces, action, Messages2_GetResult_Response)() {
  return get_message_type_support_handle<action_interfaces::action::Messages2_GetResult_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "action_interfaces/action/detail/messages2__functions.h"
// already included above
// #include "action_interfaces/action/detail/messages2__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace action_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Messages2_GetResult_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Messages2_GetResult_Event_type_support_ids_t;

static const _Messages2_GetResult_Event_type_support_ids_t _Messages2_GetResult_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Messages2_GetResult_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Messages2_GetResult_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Messages2_GetResult_Event_type_support_symbol_names_t _Messages2_GetResult_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, action_interfaces, action, Messages2_GetResult_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, action_interfaces, action, Messages2_GetResult_Event)),
  }
};

typedef struct _Messages2_GetResult_Event_type_support_data_t
{
  void * data[2];
} _Messages2_GetResult_Event_type_support_data_t;

static _Messages2_GetResult_Event_type_support_data_t _Messages2_GetResult_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Messages2_GetResult_Event_message_typesupport_map = {
  2,
  "action_interfaces",
  &_Messages2_GetResult_Event_message_typesupport_ids.typesupport_identifier[0],
  &_Messages2_GetResult_Event_message_typesupport_symbol_names.symbol_name[0],
  &_Messages2_GetResult_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Messages2_GetResult_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Messages2_GetResult_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &action_interfaces__action__Messages2_GetResult_Event__get_type_hash,
  &action_interfaces__action__Messages2_GetResult_Event__get_type_description,
  &action_interfaces__action__Messages2_GetResult_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace action_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<action_interfaces::action::Messages2_GetResult_Event>()
{
  return &::action_interfaces::action::rosidl_typesupport_cpp::Messages2_GetResult_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, action_interfaces, action, Messages2_GetResult_Event)() {
  return get_message_type_support_handle<action_interfaces::action::Messages2_GetResult_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "action_interfaces/action/detail/messages2__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace action_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Messages2_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Messages2_GetResult_type_support_ids_t;

static const _Messages2_GetResult_type_support_ids_t _Messages2_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Messages2_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Messages2_GetResult_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Messages2_GetResult_type_support_symbol_names_t _Messages2_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, action_interfaces, action, Messages2_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, action_interfaces, action, Messages2_GetResult)),
  }
};

typedef struct _Messages2_GetResult_type_support_data_t
{
  void * data[2];
} _Messages2_GetResult_type_support_data_t;

static _Messages2_GetResult_type_support_data_t _Messages2_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Messages2_GetResult_service_typesupport_map = {
  2,
  "action_interfaces",
  &_Messages2_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_Messages2_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_Messages2_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t Messages2_GetResult_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Messages2_GetResult_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<action_interfaces::action::Messages2_GetResult_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<action_interfaces::action::Messages2_GetResult_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<action_interfaces::action::Messages2_GetResult_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<action_interfaces::action::Messages2_GetResult>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<action_interfaces::action::Messages2_GetResult>,
  &action_interfaces__action__Messages2_GetResult__get_type_hash,
  &action_interfaces__action__Messages2_GetResult__get_type_description,
  &action_interfaces__action__Messages2_GetResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace action_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<action_interfaces::action::Messages2_GetResult>()
{
  return &::action_interfaces::action::rosidl_typesupport_cpp::Messages2_GetResult_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, action_interfaces, action, Messages2_GetResult)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<action_interfaces::action::Messages2_GetResult>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "action_interfaces/action/detail/messages2__functions.h"
// already included above
// #include "action_interfaces/action/detail/messages2__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace action_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Messages2_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Messages2_FeedbackMessage_type_support_ids_t;

static const _Messages2_FeedbackMessage_type_support_ids_t _Messages2_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Messages2_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Messages2_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Messages2_FeedbackMessage_type_support_symbol_names_t _Messages2_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, action_interfaces, action, Messages2_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, action_interfaces, action, Messages2_FeedbackMessage)),
  }
};

typedef struct _Messages2_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _Messages2_FeedbackMessage_type_support_data_t;

static _Messages2_FeedbackMessage_type_support_data_t _Messages2_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Messages2_FeedbackMessage_message_typesupport_map = {
  2,
  "action_interfaces",
  &_Messages2_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_Messages2_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_Messages2_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Messages2_FeedbackMessage_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Messages2_FeedbackMessage_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &action_interfaces__action__Messages2_FeedbackMessage__get_type_hash,
  &action_interfaces__action__Messages2_FeedbackMessage__get_type_description,
  &action_interfaces__action__Messages2_FeedbackMessage__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace action_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<action_interfaces::action::Messages2_FeedbackMessage>()
{
  return &::action_interfaces::action::rosidl_typesupport_cpp::Messages2_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, action_interfaces, action, Messages2_FeedbackMessage)() {
  return get_message_type_support_handle<action_interfaces::action::Messages2_FeedbackMessage>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

#include "action_msgs/msg/goal_status_array.hpp"
#include "action_msgs/srv/cancel_goal.hpp"
// already included above
// #include "action_interfaces/action/detail/messages2__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_typesupport_cpp/action_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"

namespace action_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

static rosidl_action_type_support_t Messages2_action_type_support_handle = {
  NULL, NULL, NULL, NULL, NULL,
  &action_interfaces__action__Messages2__get_type_hash,
  &action_interfaces__action__Messages2__get_type_description,
  &action_interfaces__action__Messages2__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace action_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
get_action_type_support_handle<action_interfaces::action::Messages2>()
{
  using ::action_interfaces::action::rosidl_typesupport_cpp::Messages2_action_type_support_handle;
  // Thread-safe by always writing the same values to the static struct
  Messages2_action_type_support_handle.goal_service_type_support = get_service_type_support_handle<::action_interfaces::action::Messages2::Impl::SendGoalService>();
  Messages2_action_type_support_handle.result_service_type_support = get_service_type_support_handle<::action_interfaces::action::Messages2::Impl::GetResultService>();
  Messages2_action_type_support_handle.cancel_service_type_support = get_service_type_support_handle<::action_interfaces::action::Messages2::Impl::CancelGoalService>();
  Messages2_action_type_support_handle.feedback_message_type_support = get_message_type_support_handle<::action_interfaces::action::Messages2::Impl::FeedbackMessage>();
  Messages2_action_type_support_handle.status_message_type_support = get_message_type_support_handle<::action_interfaces::action::Messages2::Impl::GoalStatusMessage>();
  return &Messages2_action_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(rosidl_typesupport_cpp, action_interfaces, action, Messages2)() {
  return ::rosidl_typesupport_cpp::get_action_type_support_handle<action_interfaces::action::Messages2>();
}

#ifdef __cplusplus
}
#endif
