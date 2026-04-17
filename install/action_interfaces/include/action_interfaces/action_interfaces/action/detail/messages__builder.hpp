// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from action_interfaces:action/Messages.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "action_interfaces/action/messages.hpp"


#ifndef ACTION_INTERFACES__ACTION__DETAIL__MESSAGES__BUILDER_HPP_
#define ACTION_INTERFACES__ACTION__DETAIL__MESSAGES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "action_interfaces/action/detail/messages__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace action_interfaces
{

namespace action
{

namespace builder
{

class Init_Messages_Goal_solv_node
{
public:
  explicit Init_Messages_Goal_solv_node(::action_interfaces::action::Messages_Goal & msg)
  : msg_(msg)
  {}
  ::action_interfaces::action::Messages_Goal solv_node(::action_interfaces::action::Messages_Goal::_solv_node_type arg)
  {
    msg_.solv_node = std::move(arg);
    return std::move(msg_);
  }

private:
  ::action_interfaces::action::Messages_Goal msg_;
};

class Init_Messages_Goal_solv_pack
{
public:
  explicit Init_Messages_Goal_solv_pack(::action_interfaces::action::Messages_Goal & msg)
  : msg_(msg)
  {}
  Init_Messages_Goal_solv_node solv_pack(::action_interfaces::action::Messages_Goal::_solv_pack_type arg)
  {
    msg_.solv_pack = std::move(arg);
    return Init_Messages_Goal_solv_node(msg_);
  }

private:
  ::action_interfaces::action::Messages_Goal msg_;
};

class Init_Messages_Goal_command
{
public:
  Init_Messages_Goal_command()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Messages_Goal_solv_pack command(::action_interfaces::action::Messages_Goal::_command_type arg)
  {
    msg_.command = std::move(arg);
    return Init_Messages_Goal_solv_pack(msg_);
  }

private:
  ::action_interfaces::action::Messages_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::action_interfaces::action::Messages_Goal>()
{
  return action_interfaces::action::builder::Init_Messages_Goal_command();
}

}  // namespace action_interfaces


namespace action_interfaces
{

namespace action
{

namespace builder
{

class Init_Messages_Result_action
{
public:
  Init_Messages_Result_action()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::action_interfaces::action::Messages_Result action(::action_interfaces::action::Messages_Result::_action_type arg)
  {
    msg_.action = std::move(arg);
    return std::move(msg_);
  }

private:
  ::action_interfaces::action::Messages_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::action_interfaces::action::Messages_Result>()
{
  return action_interfaces::action::builder::Init_Messages_Result_action();
}

}  // namespace action_interfaces


namespace action_interfaces
{

namespace action
{

namespace builder
{

class Init_Messages_Feedback_error
{
public:
  explicit Init_Messages_Feedback_error(::action_interfaces::action::Messages_Feedback & msg)
  : msg_(msg)
  {}
  ::action_interfaces::action::Messages_Feedback error(::action_interfaces::action::Messages_Feedback::_error_type arg)
  {
    msg_.error = std::move(arg);
    return std::move(msg_);
  }

private:
  ::action_interfaces::action::Messages_Feedback msg_;
};

class Init_Messages_Feedback_res
{
public:
  Init_Messages_Feedback_res()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Messages_Feedback_error res(::action_interfaces::action::Messages_Feedback::_res_type arg)
  {
    msg_.res = std::move(arg);
    return Init_Messages_Feedback_error(msg_);
  }

private:
  ::action_interfaces::action::Messages_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::action_interfaces::action::Messages_Feedback>()
{
  return action_interfaces::action::builder::Init_Messages_Feedback_res();
}

}  // namespace action_interfaces


namespace action_interfaces
{

namespace action
{

namespace builder
{

class Init_Messages_SendGoal_Request_goal
{
public:
  explicit Init_Messages_SendGoal_Request_goal(::action_interfaces::action::Messages_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::action_interfaces::action::Messages_SendGoal_Request goal(::action_interfaces::action::Messages_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::action_interfaces::action::Messages_SendGoal_Request msg_;
};

class Init_Messages_SendGoal_Request_goal_id
{
public:
  Init_Messages_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Messages_SendGoal_Request_goal goal_id(::action_interfaces::action::Messages_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_Messages_SendGoal_Request_goal(msg_);
  }

private:
  ::action_interfaces::action::Messages_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::action_interfaces::action::Messages_SendGoal_Request>()
{
  return action_interfaces::action::builder::Init_Messages_SendGoal_Request_goal_id();
}

}  // namespace action_interfaces


namespace action_interfaces
{

namespace action
{

namespace builder
{

class Init_Messages_SendGoal_Response_stamp
{
public:
  explicit Init_Messages_SendGoal_Response_stamp(::action_interfaces::action::Messages_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::action_interfaces::action::Messages_SendGoal_Response stamp(::action_interfaces::action::Messages_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::action_interfaces::action::Messages_SendGoal_Response msg_;
};

class Init_Messages_SendGoal_Response_accepted
{
public:
  Init_Messages_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Messages_SendGoal_Response_stamp accepted(::action_interfaces::action::Messages_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_Messages_SendGoal_Response_stamp(msg_);
  }

private:
  ::action_interfaces::action::Messages_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::action_interfaces::action::Messages_SendGoal_Response>()
{
  return action_interfaces::action::builder::Init_Messages_SendGoal_Response_accepted();
}

}  // namespace action_interfaces


namespace action_interfaces
{

namespace action
{

namespace builder
{

class Init_Messages_SendGoal_Event_response
{
public:
  explicit Init_Messages_SendGoal_Event_response(::action_interfaces::action::Messages_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::action_interfaces::action::Messages_SendGoal_Event response(::action_interfaces::action::Messages_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::action_interfaces::action::Messages_SendGoal_Event msg_;
};

class Init_Messages_SendGoal_Event_request
{
public:
  explicit Init_Messages_SendGoal_Event_request(::action_interfaces::action::Messages_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_Messages_SendGoal_Event_response request(::action_interfaces::action::Messages_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Messages_SendGoal_Event_response(msg_);
  }

private:
  ::action_interfaces::action::Messages_SendGoal_Event msg_;
};

class Init_Messages_SendGoal_Event_info
{
public:
  Init_Messages_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Messages_SendGoal_Event_request info(::action_interfaces::action::Messages_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Messages_SendGoal_Event_request(msg_);
  }

private:
  ::action_interfaces::action::Messages_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::action_interfaces::action::Messages_SendGoal_Event>()
{
  return action_interfaces::action::builder::Init_Messages_SendGoal_Event_info();
}

}  // namespace action_interfaces


namespace action_interfaces
{

namespace action
{

namespace builder
{

class Init_Messages_GetResult_Request_goal_id
{
public:
  Init_Messages_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::action_interfaces::action::Messages_GetResult_Request goal_id(::action_interfaces::action::Messages_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::action_interfaces::action::Messages_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::action_interfaces::action::Messages_GetResult_Request>()
{
  return action_interfaces::action::builder::Init_Messages_GetResult_Request_goal_id();
}

}  // namespace action_interfaces


namespace action_interfaces
{

namespace action
{

namespace builder
{

class Init_Messages_GetResult_Response_result
{
public:
  explicit Init_Messages_GetResult_Response_result(::action_interfaces::action::Messages_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::action_interfaces::action::Messages_GetResult_Response result(::action_interfaces::action::Messages_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::action_interfaces::action::Messages_GetResult_Response msg_;
};

class Init_Messages_GetResult_Response_status
{
public:
  Init_Messages_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Messages_GetResult_Response_result status(::action_interfaces::action::Messages_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_Messages_GetResult_Response_result(msg_);
  }

private:
  ::action_interfaces::action::Messages_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::action_interfaces::action::Messages_GetResult_Response>()
{
  return action_interfaces::action::builder::Init_Messages_GetResult_Response_status();
}

}  // namespace action_interfaces


namespace action_interfaces
{

namespace action
{

namespace builder
{

class Init_Messages_GetResult_Event_response
{
public:
  explicit Init_Messages_GetResult_Event_response(::action_interfaces::action::Messages_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::action_interfaces::action::Messages_GetResult_Event response(::action_interfaces::action::Messages_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::action_interfaces::action::Messages_GetResult_Event msg_;
};

class Init_Messages_GetResult_Event_request
{
public:
  explicit Init_Messages_GetResult_Event_request(::action_interfaces::action::Messages_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_Messages_GetResult_Event_response request(::action_interfaces::action::Messages_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Messages_GetResult_Event_response(msg_);
  }

private:
  ::action_interfaces::action::Messages_GetResult_Event msg_;
};

class Init_Messages_GetResult_Event_info
{
public:
  Init_Messages_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Messages_GetResult_Event_request info(::action_interfaces::action::Messages_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Messages_GetResult_Event_request(msg_);
  }

private:
  ::action_interfaces::action::Messages_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::action_interfaces::action::Messages_GetResult_Event>()
{
  return action_interfaces::action::builder::Init_Messages_GetResult_Event_info();
}

}  // namespace action_interfaces


namespace action_interfaces
{

namespace action
{

namespace builder
{

class Init_Messages_FeedbackMessage_feedback
{
public:
  explicit Init_Messages_FeedbackMessage_feedback(::action_interfaces::action::Messages_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::action_interfaces::action::Messages_FeedbackMessage feedback(::action_interfaces::action::Messages_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::action_interfaces::action::Messages_FeedbackMessage msg_;
};

class Init_Messages_FeedbackMessage_goal_id
{
public:
  Init_Messages_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Messages_FeedbackMessage_feedback goal_id(::action_interfaces::action::Messages_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_Messages_FeedbackMessage_feedback(msg_);
  }

private:
  ::action_interfaces::action::Messages_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::action_interfaces::action::Messages_FeedbackMessage>()
{
  return action_interfaces::action::builder::Init_Messages_FeedbackMessage_goal_id();
}

}  // namespace action_interfaces

#endif  // ACTION_INTERFACES__ACTION__DETAIL__MESSAGES__BUILDER_HPP_
