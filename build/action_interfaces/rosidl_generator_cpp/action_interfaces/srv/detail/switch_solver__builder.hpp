// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from action_interfaces:srv/SwitchSolver.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "action_interfaces/srv/switch_solver.hpp"


#ifndef ACTION_INTERFACES__SRV__DETAIL__SWITCH_SOLVER__BUILDER_HPP_
#define ACTION_INTERFACES__SRV__DETAIL__SWITCH_SOLVER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "action_interfaces/srv/detail/switch_solver__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace action_interfaces
{

namespace srv
{

namespace builder
{

class Init_SwitchSolver_Request_executable_name
{
public:
  explicit Init_SwitchSolver_Request_executable_name(::action_interfaces::srv::SwitchSolver_Request & msg)
  : msg_(msg)
  {}
  ::action_interfaces::srv::SwitchSolver_Request executable_name(::action_interfaces::srv::SwitchSolver_Request::_executable_name_type arg)
  {
    msg_.executable_name = std::move(arg);
    return std::move(msg_);
  }

private:
  ::action_interfaces::srv::SwitchSolver_Request msg_;
};

class Init_SwitchSolver_Request_package_name
{
public:
  explicit Init_SwitchSolver_Request_package_name(::action_interfaces::srv::SwitchSolver_Request & msg)
  : msg_(msg)
  {}
  Init_SwitchSolver_Request_executable_name package_name(::action_interfaces::srv::SwitchSolver_Request::_package_name_type arg)
  {
    msg_.package_name = std::move(arg);
    return Init_SwitchSolver_Request_executable_name(msg_);
  }

private:
  ::action_interfaces::srv::SwitchSolver_Request msg_;
};

class Init_SwitchSolver_Request_type
{
public:
  Init_SwitchSolver_Request_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SwitchSolver_Request_package_name type(::action_interfaces::srv::SwitchSolver_Request::_type_type arg)
  {
    msg_.type = std::move(arg);
    return Init_SwitchSolver_Request_package_name(msg_);
  }

private:
  ::action_interfaces::srv::SwitchSolver_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::action_interfaces::srv::SwitchSolver_Request>()
{
  return action_interfaces::srv::builder::Init_SwitchSolver_Request_type();
}

}  // namespace action_interfaces


namespace action_interfaces
{

namespace srv
{

namespace builder
{

class Init_SwitchSolver_Response_active_solver
{
public:
  explicit Init_SwitchSolver_Response_active_solver(::action_interfaces::srv::SwitchSolver_Response & msg)
  : msg_(msg)
  {}
  ::action_interfaces::srv::SwitchSolver_Response active_solver(::action_interfaces::srv::SwitchSolver_Response::_active_solver_type arg)
  {
    msg_.active_solver = std::move(arg);
    return std::move(msg_);
  }

private:
  ::action_interfaces::srv::SwitchSolver_Response msg_;
};

class Init_SwitchSolver_Response_message
{
public:
  explicit Init_SwitchSolver_Response_message(::action_interfaces::srv::SwitchSolver_Response & msg)
  : msg_(msg)
  {}
  Init_SwitchSolver_Response_active_solver message(::action_interfaces::srv::SwitchSolver_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_SwitchSolver_Response_active_solver(msg_);
  }

private:
  ::action_interfaces::srv::SwitchSolver_Response msg_;
};

class Init_SwitchSolver_Response_success
{
public:
  Init_SwitchSolver_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SwitchSolver_Response_message success(::action_interfaces::srv::SwitchSolver_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SwitchSolver_Response_message(msg_);
  }

private:
  ::action_interfaces::srv::SwitchSolver_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::action_interfaces::srv::SwitchSolver_Response>()
{
  return action_interfaces::srv::builder::Init_SwitchSolver_Response_success();
}

}  // namespace action_interfaces


namespace action_interfaces
{

namespace srv
{

namespace builder
{

class Init_SwitchSolver_Event_response
{
public:
  explicit Init_SwitchSolver_Event_response(::action_interfaces::srv::SwitchSolver_Event & msg)
  : msg_(msg)
  {}
  ::action_interfaces::srv::SwitchSolver_Event response(::action_interfaces::srv::SwitchSolver_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::action_interfaces::srv::SwitchSolver_Event msg_;
};

class Init_SwitchSolver_Event_request
{
public:
  explicit Init_SwitchSolver_Event_request(::action_interfaces::srv::SwitchSolver_Event & msg)
  : msg_(msg)
  {}
  Init_SwitchSolver_Event_response request(::action_interfaces::srv::SwitchSolver_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SwitchSolver_Event_response(msg_);
  }

private:
  ::action_interfaces::srv::SwitchSolver_Event msg_;
};

class Init_SwitchSolver_Event_info
{
public:
  Init_SwitchSolver_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SwitchSolver_Event_request info(::action_interfaces::srv::SwitchSolver_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SwitchSolver_Event_request(msg_);
  }

private:
  ::action_interfaces::srv::SwitchSolver_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::action_interfaces::srv::SwitchSolver_Event>()
{
  return action_interfaces::srv::builder::Init_SwitchSolver_Event_info();
}

}  // namespace action_interfaces

#endif  // ACTION_INTERFACES__SRV__DETAIL__SWITCH_SOLVER__BUILDER_HPP_
