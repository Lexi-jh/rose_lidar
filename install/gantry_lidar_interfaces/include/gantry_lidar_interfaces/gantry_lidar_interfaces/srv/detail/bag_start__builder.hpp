// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from gantry_lidar_interfaces:srv/BagStart.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "gantry_lidar_interfaces/srv/bag_start.hpp"


#ifndef GANTRY_LIDAR_INTERFACES__SRV__DETAIL__BAG_START__BUILDER_HPP_
#define GANTRY_LIDAR_INTERFACES__SRV__DETAIL__BAG_START__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "gantry_lidar_interfaces/srv/detail/bag_start__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace gantry_lidar_interfaces
{

namespace srv
{

namespace builder
{

class Init_BagStart_Request_uri
{
public:
  Init_BagStart_Request_uri()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::gantry_lidar_interfaces::srv::BagStart_Request uri(::gantry_lidar_interfaces::srv::BagStart_Request::_uri_type arg)
  {
    msg_.uri = std::move(arg);
    return std::move(msg_);
  }

private:
  ::gantry_lidar_interfaces::srv::BagStart_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::gantry_lidar_interfaces::srv::BagStart_Request>()
{
  return gantry_lidar_interfaces::srv::builder::Init_BagStart_Request_uri();
}

}  // namespace gantry_lidar_interfaces


namespace gantry_lidar_interfaces
{

namespace srv
{


}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::gantry_lidar_interfaces::srv::BagStart_Response>()
{
  return ::gantry_lidar_interfaces::srv::BagStart_Response(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace gantry_lidar_interfaces


namespace gantry_lidar_interfaces
{

namespace srv
{

namespace builder
{

class Init_BagStart_Event_response
{
public:
  explicit Init_BagStart_Event_response(::gantry_lidar_interfaces::srv::BagStart_Event & msg)
  : msg_(msg)
  {}
  ::gantry_lidar_interfaces::srv::BagStart_Event response(::gantry_lidar_interfaces::srv::BagStart_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::gantry_lidar_interfaces::srv::BagStart_Event msg_;
};

class Init_BagStart_Event_request
{
public:
  explicit Init_BagStart_Event_request(::gantry_lidar_interfaces::srv::BagStart_Event & msg)
  : msg_(msg)
  {}
  Init_BagStart_Event_response request(::gantry_lidar_interfaces::srv::BagStart_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_BagStart_Event_response(msg_);
  }

private:
  ::gantry_lidar_interfaces::srv::BagStart_Event msg_;
};

class Init_BagStart_Event_info
{
public:
  Init_BagStart_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BagStart_Event_request info(::gantry_lidar_interfaces::srv::BagStart_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_BagStart_Event_request(msg_);
  }

private:
  ::gantry_lidar_interfaces::srv::BagStart_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::gantry_lidar_interfaces::srv::BagStart_Event>()
{
  return gantry_lidar_interfaces::srv::builder::Init_BagStart_Event_info();
}

}  // namespace gantry_lidar_interfaces

#endif  // GANTRY_LIDAR_INTERFACES__SRV__DETAIL__BAG_START__BUILDER_HPP_
