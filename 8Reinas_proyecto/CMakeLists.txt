cmake_minimum_required(VERSION 3.5)

# Project name and language
project(Reinas8 LANGUAGES CXX)

# Specify C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(
    ${CMAKE_SOURCE_LIST_DIR}
    ${CMAKE_CURRENT_LIST_DIR}/../../common
)

# Add the executable
add_executable(Reinas8 
    ${CMAKE_CURRENT_LIST_DIR}/main.cpp
    ${CMAKE_CURRENT_LIST_DIR}/../../common/console.cpp
    )