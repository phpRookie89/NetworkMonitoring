# What minimum version of CMake is required?
cmake_minimum_required(VERSION 3.16)

# What is the name of our project?
project(NetworkMonitor LANGUAGES CXX)

# What version of C++ are we using?
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# What source files make up our executable?
add_executable(networkmonitor
    src/main.cpp
    src/telemetry.cpp
)

# Where are our header files located?
target_include_directories(networkmonitor PRIVATE
    include
)