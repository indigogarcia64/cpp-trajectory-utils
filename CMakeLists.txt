cmake_minimum_required(VERSION 3.17)

project(TrajectoryProject)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(trajectory_utils TrajectoryUtils.cpp)

target_include_directories(trajectory_utils PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

add_executable(trajectory_demo main.cpp)
target_link_libraries(trajectory_demo PRIVATE trajectory_utils)

add_executable(trajectory_tests test_trajectory.cpp)
target_link_libraries(trajectory_tests PRIVATE trajectory_utils)