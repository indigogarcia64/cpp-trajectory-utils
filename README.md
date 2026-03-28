#Trajectory Utilities Project

This small C++ project serves as a personal learning tool for myself. It provides utilities for analyzing a 
trajectory, a vector of structs called Pose2D. It includes tests and edge-case handling such as empty trajectories
or single pose trajectories, validating them through unit-style tests.

This project assumes trajectories with poses of type double. There is not yet implementation for handling non-double type Poses such as strings, int, etc.

Tests are custom/manual, and don't use a frame work such as GoogleTest.

Features:

-print trajectory

-sort by x pose

-shifting the trajectory's x coordinates

-computing the average x and y coordinate

-finding the min/max x coordinate

-empty-trajectory handling with std::optional

-unit tests

<br>
##File structure
'Pose2D.hpp':
Struct definition of pose. 

'TrajectoryUtils.hpp':
Public function declarations

'TrajectoryUtils.cpp':
Public function implementations

'main.cpp':
Demo executable

'test_trajectory.cpp':
Test executable

'CMakeLists.txt':
Build configuration

##Build instructions
```bash
mkdir build
cd build
cmake ..
cmake --build .
```

##Run instructions
```bash
./trajectory_demo
./trajectory_tests
```
