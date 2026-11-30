// ===============
// FILE: python.cpp
// DESCRIPTION: Provides native bindings between Vera Engine and Python.
// VERSION: 0.0.1
// AUTHOR: Thomas Esche
// DATE: 30/11/2026
// LICENSE: Apache-2.0
// ===============

#include <pybind11/pybind11.h>
#include "core/engine.hpp"

namespace py = pybind11;

PYBIND11_MODULE(_native, m) {

    m.doc() = "VeraKit native engine bindings";

    m.def("version", &vera::version);
    m.def("engine", &vera::engine);
    m.def("platform", &vera::platform);

}