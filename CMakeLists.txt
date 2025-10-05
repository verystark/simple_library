cmake_minimum_required(VERSION 3.20)

# Project name
project(simple_library)

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Include header files
include_directories(${PROJECT_SOURCE_DIR}/include)

# Source files
set(SOURCES src/main.cpp src/date.cpp src/book.cpp)

# Create executable
add_executable(simple_library ${SOURCES})
