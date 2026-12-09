# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target benchmark_interfaces::benchmark_interfaces
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${benchmark_interfaces_TARGETS}.
if(benchmark_interfaces_TARGETS AND NOT TARGET benchmark_interfaces::benchmark_interfaces)
  add_library(benchmark_interfaces::benchmark_interfaces INTERFACE IMPORTED)
  set_target_properties(benchmark_interfaces::benchmark_interfaces PROPERTIES
    INTERFACE_LINK_LIBRARIES "${benchmark_interfaces_TARGETS}")
endif()
