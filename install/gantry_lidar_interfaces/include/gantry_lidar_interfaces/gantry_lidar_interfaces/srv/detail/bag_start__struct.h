// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from gantry_lidar_interfaces:srv/BagStart.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "gantry_lidar_interfaces/srv/bag_start.h"


#ifndef GANTRY_LIDAR_INTERFACES__SRV__DETAIL__BAG_START__STRUCT_H_
#define GANTRY_LIDAR_INTERFACES__SRV__DETAIL__BAG_START__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'uri'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/BagStart in the package gantry_lidar_interfaces.
typedef struct gantry_lidar_interfaces__srv__BagStart_Request
{
  /// location where bag should be saved
  rosidl_runtime_c__String uri;
} gantry_lidar_interfaces__srv__BagStart_Request;

// Struct for a sequence of gantry_lidar_interfaces__srv__BagStart_Request.
typedef struct gantry_lidar_interfaces__srv__BagStart_Request__Sequence
{
  gantry_lidar_interfaces__srv__BagStart_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gantry_lidar_interfaces__srv__BagStart_Request__Sequence;

// Constants defined in the message

/// Struct defined in srv/BagStart in the package gantry_lidar_interfaces.
typedef struct gantry_lidar_interfaces__srv__BagStart_Response
{
  uint8_t structure_needs_at_least_one_member;
} gantry_lidar_interfaces__srv__BagStart_Response;

// Struct for a sequence of gantry_lidar_interfaces__srv__BagStart_Response.
typedef struct gantry_lidar_interfaces__srv__BagStart_Response__Sequence
{
  gantry_lidar_interfaces__srv__BagStart_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gantry_lidar_interfaces__srv__BagStart_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  gantry_lidar_interfaces__srv__BagStart_Event__request__MAX_SIZE = 1
};
// response
enum
{
  gantry_lidar_interfaces__srv__BagStart_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/BagStart in the package gantry_lidar_interfaces.
typedef struct gantry_lidar_interfaces__srv__BagStart_Event
{
  service_msgs__msg__ServiceEventInfo info;
  gantry_lidar_interfaces__srv__BagStart_Request__Sequence request;
  gantry_lidar_interfaces__srv__BagStart_Response__Sequence response;
} gantry_lidar_interfaces__srv__BagStart_Event;

// Struct for a sequence of gantry_lidar_interfaces__srv__BagStart_Event.
typedef struct gantry_lidar_interfaces__srv__BagStart_Event__Sequence
{
  gantry_lidar_interfaces__srv__BagStart_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gantry_lidar_interfaces__srv__BagStart_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GANTRY_LIDAR_INTERFACES__SRV__DETAIL__BAG_START__STRUCT_H_
