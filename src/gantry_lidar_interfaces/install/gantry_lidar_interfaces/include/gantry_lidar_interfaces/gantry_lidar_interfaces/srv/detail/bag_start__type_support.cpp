// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from gantry_lidar_interfaces:srv/BagStart.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "gantry_lidar_interfaces/srv/detail/bag_start__functions.h"
#include "gantry_lidar_interfaces/srv/detail/bag_start__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace gantry_lidar_interfaces
{

namespace srv
{

namespace rosidl_typesupport_introspection_cpp
{

void BagStart_Request_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) gantry_lidar_interfaces::srv::BagStart_Request(_init);
}

void BagStart_Request_fini_function(void * message_memory)
{
  auto typed_message = static_cast<gantry_lidar_interfaces::srv::BagStart_Request *>(message_memory);
  typed_message->~BagStart_Request();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember BagStart_Request_message_member_array[1] = {
  {
    "uri",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(gantry_lidar_interfaces::srv::BagStart_Request, uri),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers BagStart_Request_message_members = {
  "gantry_lidar_interfaces::srv",  // message namespace
  "BagStart_Request",  // message name
  1,  // number of fields
  sizeof(gantry_lidar_interfaces::srv::BagStart_Request),
  false,  // has_any_key_member_
  BagStart_Request_message_member_array,  // message members
  BagStart_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  BagStart_Request_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t BagStart_Request_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &BagStart_Request_message_members,
  get_message_typesupport_handle_function,
  &gantry_lidar_interfaces__srv__BagStart_Request__get_type_hash,
  &gantry_lidar_interfaces__srv__BagStart_Request__get_type_description,
  &gantry_lidar_interfaces__srv__BagStart_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace srv

}  // namespace gantry_lidar_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<gantry_lidar_interfaces::srv::BagStart_Request>()
{
  return &::gantry_lidar_interfaces::srv::rosidl_typesupport_introspection_cpp::BagStart_Request_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, gantry_lidar_interfaces, srv, BagStart_Request)() {
  return &::gantry_lidar_interfaces::srv::rosidl_typesupport_introspection_cpp::BagStart_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "gantry_lidar_interfaces/srv/detail/bag_start__functions.h"
// already included above
// #include "gantry_lidar_interfaces/srv/detail/bag_start__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace gantry_lidar_interfaces
{

namespace srv
{

namespace rosidl_typesupport_introspection_cpp
{

void BagStart_Response_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) gantry_lidar_interfaces::srv::BagStart_Response(_init);
}

void BagStart_Response_fini_function(void * message_memory)
{
  auto typed_message = static_cast<gantry_lidar_interfaces::srv::BagStart_Response *>(message_memory);
  typed_message->~BagStart_Response();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember BagStart_Response_message_member_array[1] = {
  {
    "structure_needs_at_least_one_member",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(gantry_lidar_interfaces::srv::BagStart_Response, structure_needs_at_least_one_member),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers BagStart_Response_message_members = {
  "gantry_lidar_interfaces::srv",  // message namespace
  "BagStart_Response",  // message name
  1,  // number of fields
  sizeof(gantry_lidar_interfaces::srv::BagStart_Response),
  false,  // has_any_key_member_
  BagStart_Response_message_member_array,  // message members
  BagStart_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  BagStart_Response_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t BagStart_Response_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &BagStart_Response_message_members,
  get_message_typesupport_handle_function,
  &gantry_lidar_interfaces__srv__BagStart_Response__get_type_hash,
  &gantry_lidar_interfaces__srv__BagStart_Response__get_type_description,
  &gantry_lidar_interfaces__srv__BagStart_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace srv

}  // namespace gantry_lidar_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<gantry_lidar_interfaces::srv::BagStart_Response>()
{
  return &::gantry_lidar_interfaces::srv::rosidl_typesupport_introspection_cpp::BagStart_Response_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, gantry_lidar_interfaces, srv, BagStart_Response)() {
  return &::gantry_lidar_interfaces::srv::rosidl_typesupport_introspection_cpp::BagStart_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "gantry_lidar_interfaces/srv/detail/bag_start__functions.h"
// already included above
// #include "gantry_lidar_interfaces/srv/detail/bag_start__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace gantry_lidar_interfaces
{

namespace srv
{

namespace rosidl_typesupport_introspection_cpp
{

void BagStart_Event_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) gantry_lidar_interfaces::srv::BagStart_Event(_init);
}

void BagStart_Event_fini_function(void * message_memory)
{
  auto typed_message = static_cast<gantry_lidar_interfaces::srv::BagStart_Event *>(message_memory);
  typed_message->~BagStart_Event();
}

size_t size_function__BagStart_Event__request(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<gantry_lidar_interfaces::srv::BagStart_Request> *>(untyped_member);
  return member->size();
}

const void * get_const_function__BagStart_Event__request(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<gantry_lidar_interfaces::srv::BagStart_Request> *>(untyped_member);
  return &member[index];
}

void * get_function__BagStart_Event__request(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<gantry_lidar_interfaces::srv::BagStart_Request> *>(untyped_member);
  return &member[index];
}

void fetch_function__BagStart_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const gantry_lidar_interfaces::srv::BagStart_Request *>(
    get_const_function__BagStart_Event__request(untyped_member, index));
  auto & value = *reinterpret_cast<gantry_lidar_interfaces::srv::BagStart_Request *>(untyped_value);
  value = item;
}

void assign_function__BagStart_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<gantry_lidar_interfaces::srv::BagStart_Request *>(
    get_function__BagStart_Event__request(untyped_member, index));
  const auto & value = *reinterpret_cast<const gantry_lidar_interfaces::srv::BagStart_Request *>(untyped_value);
  item = value;
}

void resize_function__BagStart_Event__request(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<gantry_lidar_interfaces::srv::BagStart_Request> *>(untyped_member);
  member->resize(size);
}

size_t size_function__BagStart_Event__response(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<gantry_lidar_interfaces::srv::BagStart_Response> *>(untyped_member);
  return member->size();
}

const void * get_const_function__BagStart_Event__response(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<gantry_lidar_interfaces::srv::BagStart_Response> *>(untyped_member);
  return &member[index];
}

void * get_function__BagStart_Event__response(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<gantry_lidar_interfaces::srv::BagStart_Response> *>(untyped_member);
  return &member[index];
}

void fetch_function__BagStart_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const gantry_lidar_interfaces::srv::BagStart_Response *>(
    get_const_function__BagStart_Event__response(untyped_member, index));
  auto & value = *reinterpret_cast<gantry_lidar_interfaces::srv::BagStart_Response *>(untyped_value);
  value = item;
}

void assign_function__BagStart_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<gantry_lidar_interfaces::srv::BagStart_Response *>(
    get_function__BagStart_Event__response(untyped_member, index));
  const auto & value = *reinterpret_cast<const gantry_lidar_interfaces::srv::BagStart_Response *>(untyped_value);
  item = value;
}

void resize_function__BagStart_Event__response(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<gantry_lidar_interfaces::srv::BagStart_Response> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember BagStart_Event_message_member_array[3] = {
  {
    "info",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<service_msgs::msg::ServiceEventInfo>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(gantry_lidar_interfaces::srv::BagStart_Event, info),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "request",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<gantry_lidar_interfaces::srv::BagStart_Request>(),  // members of sub message
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(gantry_lidar_interfaces::srv::BagStart_Event, request),  // bytes offset in struct
    nullptr,  // default value
    size_function__BagStart_Event__request,  // size() function pointer
    get_const_function__BagStart_Event__request,  // get_const(index) function pointer
    get_function__BagStart_Event__request,  // get(index) function pointer
    fetch_function__BagStart_Event__request,  // fetch(index, &value) function pointer
    assign_function__BagStart_Event__request,  // assign(index, value) function pointer
    resize_function__BagStart_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<gantry_lidar_interfaces::srv::BagStart_Response>(),  // members of sub message
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(gantry_lidar_interfaces::srv::BagStart_Event, response),  // bytes offset in struct
    nullptr,  // default value
    size_function__BagStart_Event__response,  // size() function pointer
    get_const_function__BagStart_Event__response,  // get_const(index) function pointer
    get_function__BagStart_Event__response,  // get(index) function pointer
    fetch_function__BagStart_Event__response,  // fetch(index, &value) function pointer
    assign_function__BagStart_Event__response,  // assign(index, value) function pointer
    resize_function__BagStart_Event__response  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers BagStart_Event_message_members = {
  "gantry_lidar_interfaces::srv",  // message namespace
  "BagStart_Event",  // message name
  3,  // number of fields
  sizeof(gantry_lidar_interfaces::srv::BagStart_Event),
  false,  // has_any_key_member_
  BagStart_Event_message_member_array,  // message members
  BagStart_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  BagStart_Event_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t BagStart_Event_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &BagStart_Event_message_members,
  get_message_typesupport_handle_function,
  &gantry_lidar_interfaces__srv__BagStart_Event__get_type_hash,
  &gantry_lidar_interfaces__srv__BagStart_Event__get_type_description,
  &gantry_lidar_interfaces__srv__BagStart_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace srv

}  // namespace gantry_lidar_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<gantry_lidar_interfaces::srv::BagStart_Event>()
{
  return &::gantry_lidar_interfaces::srv::rosidl_typesupport_introspection_cpp::BagStart_Event_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, gantry_lidar_interfaces, srv, BagStart_Event)() {
  return &::gantry_lidar_interfaces::srv::rosidl_typesupport_introspection_cpp::BagStart_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"
// already included above
// #include "gantry_lidar_interfaces/srv/detail/bag_start__functions.h"
// already included above
// #include "gantry_lidar_interfaces/srv/detail/bag_start__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/service_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/service_type_support_decl.hpp"

namespace gantry_lidar_interfaces
{

namespace srv
{

namespace rosidl_typesupport_introspection_cpp
{

// this is intentionally not const to allow initialization later to prevent an initialization race
static ::rosidl_typesupport_introspection_cpp::ServiceMembers BagStart_service_members = {
  "gantry_lidar_interfaces::srv",  // service namespace
  "BagStart",  // service name
  // the following fields are initialized below on first access
  // see get_service_type_support_handle<gantry_lidar_interfaces::srv::BagStart>()
  nullptr,  // request message
  nullptr,  // response message
  nullptr,  // event message
};

static const rosidl_service_type_support_t BagStart_service_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &BagStart_service_members,
  get_service_typesupport_handle_function,
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<gantry_lidar_interfaces::srv::BagStart_Request>(),
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<gantry_lidar_interfaces::srv::BagStart_Response>(),
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<gantry_lidar_interfaces::srv::BagStart_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<gantry_lidar_interfaces::srv::BagStart>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<gantry_lidar_interfaces::srv::BagStart>,
  &gantry_lidar_interfaces__srv__BagStart__get_type_hash,
  &gantry_lidar_interfaces__srv__BagStart__get_type_description,
  &gantry_lidar_interfaces__srv__BagStart__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace srv

}  // namespace gantry_lidar_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<gantry_lidar_interfaces::srv::BagStart>()
{
  // get a handle to the value to be returned
  auto service_type_support =
    &::gantry_lidar_interfaces::srv::rosidl_typesupport_introspection_cpp::BagStart_service_type_support_handle;
  // get a non-const and properly typed version of the data void *
  auto service_members = const_cast<::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
    static_cast<const ::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
      service_type_support->data));
  // make sure all of the service_members are initialized
  // if they are not, initialize them
  if (
    service_members->request_members_ == nullptr ||
    service_members->response_members_ == nullptr ||
    service_members->event_members_ == nullptr)
  {
    // initialize the request_members_ with the static function from the external library
    service_members->request_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::gantry_lidar_interfaces::srv::BagStart_Request
      >()->data
      );
    // initialize the response_members_ with the static function from the external library
    service_members->response_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::gantry_lidar_interfaces::srv::BagStart_Response
      >()->data
      );
    // initialize the event_members_ with the static function from the external library
    service_members->event_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::gantry_lidar_interfaces::srv::BagStart_Event
      >()->data
      );
  }
  // finally return the properly initialized service_type_support handle
  return service_type_support;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, gantry_lidar_interfaces, srv, BagStart)() {
  return ::rosidl_typesupport_introspection_cpp::get_service_type_support_handle<gantry_lidar_interfaces::srv::BagStart>();
}

#ifdef __cplusplus
}
#endif
