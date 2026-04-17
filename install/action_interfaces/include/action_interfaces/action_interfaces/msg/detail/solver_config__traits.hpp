// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from action_interfaces:msg/SolverConfig.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "action_interfaces/msg/solver_config.hpp"


#ifndef ACTION_INTERFACES__MSG__DETAIL__SOLVER_CONFIG__TRAITS_HPP_
#define ACTION_INTERFACES__MSG__DETAIL__SOLVER_CONFIG__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "action_interfaces/msg/detail/solver_config__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace action_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const SolverConfig & msg,
  std::ostream & out)
{
  out << "{";
  // member: ik_packet
  {
    out << "ik_packet: ";
    rosidl_generator_traits::value_to_yaml(msg.ik_packet, out);
    out << ", ";
  }

  // member: ik_node
  {
    out << "ik_node: ";
    rosidl_generator_traits::value_to_yaml(msg.ik_node, out);
    out << ", ";
  }

  // member: fk_packet
  {
    out << "fk_packet: ";
    rosidl_generator_traits::value_to_yaml(msg.fk_packet, out);
    out << ", ";
  }

  // member: fk_node
  {
    out << "fk_node: ";
    rosidl_generator_traits::value_to_yaml(msg.fk_node, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SolverConfig & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: ik_packet
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ik_packet: ";
    rosidl_generator_traits::value_to_yaml(msg.ik_packet, out);
    out << "\n";
  }

  // member: ik_node
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ik_node: ";
    rosidl_generator_traits::value_to_yaml(msg.ik_node, out);
    out << "\n";
  }

  // member: fk_packet
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fk_packet: ";
    rosidl_generator_traits::value_to_yaml(msg.fk_packet, out);
    out << "\n";
  }

  // member: fk_node
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fk_node: ";
    rosidl_generator_traits::value_to_yaml(msg.fk_node, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SolverConfig & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace action_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use action_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const action_interfaces::msg::SolverConfig & msg,
  std::ostream & out, size_t indentation = 0)
{
  action_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use action_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const action_interfaces::msg::SolverConfig & msg)
{
  return action_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<action_interfaces::msg::SolverConfig>()
{
  return "action_interfaces::msg::SolverConfig";
}

template<>
inline const char * name<action_interfaces::msg::SolverConfig>()
{
  return "action_interfaces/msg/SolverConfig";
}

template<>
struct has_fixed_size<action_interfaces::msg::SolverConfig>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<action_interfaces::msg::SolverConfig>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<action_interfaces::msg::SolverConfig>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ACTION_INTERFACES__MSG__DETAIL__SOLVER_CONFIG__TRAITS_HPP_
