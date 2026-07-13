cmake_minimum_required(VERSION 3.16)

project(protocol-node)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(modules/logger)
add_subdirectory(modules/config)
add_subdirectory(modules/core/imodule)
add_subdirectory(modules/application)
add_subdirectory(modules/event)

add_subdirectory(src)
