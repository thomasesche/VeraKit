// ===============
// FILE: engine.cpp
// DESCRIPTION: Implements the core functionality of Vera Engine.
// VERSION: 0.0.1
// AUTHOR: Thomas Esche
// DATE: 30/11/2026
// LICENSE: Apache-2.0
// ===============

#include "engine.hpp"

namespace vera
{

    const char *version() noexcept
    {
        return VERA_VERSION;
    }

    const char *engine() noexcept
    {
        return "Vera Engine";
    }

    const char *platform() noexcept
    {
#if defined(__APPLE__) && defined(__aarch64__)
        return "macOS / ARM64";
#elif defined(__APPLE__)
        return "macOS / x86_64";
#elif defined(_WIN64)
        return "Windows / 64-bit";
#elif defined(__linux__)
        return "Linux";
#else
        return "Unknown";
#endif
    }
}