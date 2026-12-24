cmake_minimum_required(VERSION 3.18)
project(vectorforge LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release CACHE STRING "Build type" FORCE)
endif()

find_package(Python3 COMPONENTS Interpreter Development REQUIRED)
find_package(pybind11 CONFIG REQUIRED)

pybind11_add_module(vectorforge_core
    bindings/module.cpp
)

target_include_directories(vectorforge_core PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/cpp
)

target_compile_options(vectorforge_core PRIVATE
    $<$<CONFIG:Release>:-O3 -march=native>
    -Wall -Wextra
)
