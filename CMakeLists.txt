# ===============
# FILE: CMakeLists.txt
# DESCRIPTION: Configures the build and distribution of VeraKit.
# VERSION: 0.0.1
# AUTHOR: Thomas Esche
# DATE: 30/11/2026
# LICENSE: Apache-2.0
# ===============

cmake_minimum_required(VERSION 3.20)

project(VeraKit
    VERSION 0.0.1
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Vera Engine

add_library(vera_engine STATIC
    engine/core/engine.cpp
)

set_target_properties(vera_engine PROPERTIES
    POSITION_INDEPENDENT_CODE ON
)

target_include_directories(vera_engine PUBLIC engine)

target_compile_definitions(vera_engine PRIVATE
    VERA_VERSION="${PROJECT_VERSION}"
)

# Python bindings

set(PYBIND11_FINDPYTHON ON)

find_package(Python REQUIRED COMPONENTS
    Interpreter
    Development.Module
)

find_package(pybind11 CONFIG REQUIRED)

pybind11_add_module(_native
    engine/bindings/python.cpp
)

target_link_libraries(_native PRIVATE vera_engine)

# Installation

install(TARGETS _native
    LIBRARY DESTINATION VeraKit
    RUNTIME DESTINATION VeraKit
)