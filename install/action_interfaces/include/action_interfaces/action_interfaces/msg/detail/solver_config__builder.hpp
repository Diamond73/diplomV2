// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from action_interfaces:msg/SolverConfig.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "action_interfaces/msg/solver_config.hpp"


#ifndef ACTION_INTERFACES__MSG__DETAIL__SOLVER_CONFIG__BUILDER_HPP_
#define ACTION_INTERFACES__MSG__DETAIL__SOLVER_CONFIG__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "action_interfaces/msg/detail/solver_config__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace action_interfaces
{

namespace msg
{

namespace builder
{

class Init_SolverConfig_fk_node
{
public:
  explicit Init_SolverConfig_fk_node(::action_interfaces::msg::SolverConfig & msg)
  : msg_(msg)
  {}
  ::action_interfaces::msg::SolverConfig fk_node(::action_interfaces::msg::SolverConfig::_fk_node_type arg)
  {
    msg_.fk_node = std::move(arg);
    return std::move(msg_);
  }

private:
  ::action_interfaces::msg::SolverConfig msg_;
};

class Init_SolverConfig_fk_packet
{
public:
  explicit Init_SolverConfig_fk_packet(::action_interfaces::msg::SolverConfig & msg)
  : msg_(msg)
  {}
  Init_SolverConfig_fk_node fk_packet(::action_interfaces::msg::SolverConfig::_fk_packet_type arg)
  {
    msg_.fk_packet = std::move(arg);
    return Init_SolverConfig_fk_node(msg_);
  }

private:
  ::action_interfaces::msg::SolverConfig msg_;
};

class Init_SolverConfig_ik_node
{
public:
  explicit Init_SolverConfig_ik_node(::action_interfaces::msg::SolverConfig & msg)
  : msg_(msg)
  {}
  Init_SolverConfig_fk_packet ik_node(::action_interfaces::msg::SolverConfig::_ik_node_type arg)
  {
    msg_.ik_node = std::move(arg);
    return Init_SolverConfig_fk_packet(msg_);
  }

private:
  ::action_interfaces::msg::SolverConfig msg_;
};

class Init_SolverConfig_ik_packet
{
public:
  Init_SolverConfig_ik_packet()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SolverConfig_ik_node ik_packet(::action_interfaces::msg::SolverConfig::_ik_packet_type arg)
  {
    msg_.ik_packet = std::move(arg);
    return Init_SolverConfig_ik_node(msg_);
  }

private:
  ::action_interfaces::msg::SolverConfig msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::action_interfaces::msg::SolverConfig>()
{
  return action_interfaces::msg::builder::Init_SolverConfig_ik_packet();
}

}  // namespace action_interfaces

#endif  // ACTION_INTERFACES__MSG__DETAIL__SOLVER_CONFIG__BUILDER_HPP_
