cmake_minimum_required(VERSION 3.8)
project(cpp_pubsub)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(tutorial_interfaces REQUIRED)     

add_executable(talker_pub src/publisher_lambda_function.cpp)
add_executable(listener_sub src/subscriber_lambda_function.cpp)

ament_target_dependencies(talker_pub rclcpp tutorial_interfaces)
ament_target_dependencies(listener_sub rclcpp tutorial_interfaces)

install(TARGETS
  talker_pub
  listener_sub
  DESTINATION lib/${PROJECT_NAME})

ament_package()
