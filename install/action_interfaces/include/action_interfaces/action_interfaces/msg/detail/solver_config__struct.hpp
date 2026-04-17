// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from action_interfaces:msg/SolverConfig.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "action_interfaces/msg/solver_config.hpp"


#ifndef ACTION_INTERFACES__MSG__DETAIL__SOLVER_CONFIG__STRUCT_HPP_
#define ACTION_INTERFACES__MSG__DETAIL__SOLVER_CONFIG__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__action_interfaces__msg__SolverConfig __attribute__((deprecated))
#else
# define DEPRECATED__action_interfaces__msg__SolverConfig __declspec(deprecated)
#endif

namespace action_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SolverConfig_
{
  using Type = SolverConfig_<ContainerAllocator>;

  explicit SolverConfig_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->ik_packet = "";
      this->ik_node = "";
      this->fk_packet = "";
      this->fk_node = "";
    }
  }

  explicit SolverConfig_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : ik_packet(_alloc),
    ik_node(_alloc),
    fk_packet(_alloc),
    fk_node(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->ik_packet = "";
      this->ik_node = "";
      this->fk_packet = "";
      this->fk_node = "";
    }
  }

  // field types and members
  using _ik_packet_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _ik_packet_type ik_packet;
  using _ik_node_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _ik_node_type ik_node;
  using _fk_packet_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _fk_packet_type fk_packet;
  using _fk_node_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _fk_node_type fk_node;

  // setters for named parameter idiom
  Type & set__ik_packet(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->ik_packet = _arg;
    return *this;
  }
  Type & set__ik_node(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->ik_node = _arg;
    return *this;
  }
  Type & set__fk_packet(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->fk_packet = _arg;
    return *this;
  }
  Type & set__fk_node(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->fk_node = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    action_interfaces::msg::SolverConfig_<ContainerAllocator> *;
  using ConstRawPtr =
    const action_interfaces::msg::SolverConfig_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<action_interfaces::msg::SolverConfig_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<action_interfaces::msg::SolverConfig_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      action_interfaces::msg::SolverConfig_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<action_interfaces::msg::SolverConfig_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      action_interfaces::msg::SolverConfig_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<action_interfaces::msg::SolverConfig_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<action_interfaces::msg::SolverConfig_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<action_interfaces::msg::SolverConfig_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__action_interfaces__msg__SolverConfig
    std::shared_ptr<action_interfaces::msg::SolverConfig_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__action_interfaces__msg__SolverConfig
    std::shared_ptr<action_interfaces::msg::SolverConfig_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SolverConfig_ & other) const
  {
    if (this->ik_packet != other.ik_packet) {
      return false;
    }
    if (this->ik_node != other.ik_node) {
      return false;
    }
    if (this->fk_packet != other.fk_packet) {
      return false;
    }
    if (this->fk_node != other.fk_node) {
      return false;
    }
    return true;
  }
  bool operator!=(const SolverConfig_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SolverConfig_

// alias to use template instance with default allocator
using SolverConfig =
  action_interfaces::msg::SolverConfig_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace action_interfaces

#endif  // ACTION_INTERFACES__MSG__DETAIL__SOLVER_CONFIG__STRUCT_HPP_
