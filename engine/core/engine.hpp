// ===============
// FILE: engine.hpp
// DESCRIPTION: Defines the public interface of Vera Engine.
// VERSION: 0.0.1
// AUTHOR: Thomas Esche
// DATE: 30/11/2026
// LICENSE: Apache-2.0
// ===============

#pragma once

namespace vera {
    const char* version() noexcept;
    const char* engine() noexcept;
    const char* platform() noexcept;
}