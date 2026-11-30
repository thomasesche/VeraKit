# ===============
# FILE: __init__.py
# DESCRIPTION: Defines the public entry point of VeraKit.
# VERSION: 0.0.1
# AUTHOR: Thomas Esche
# DATE: 30/11/2026
# LICENSE: Apache-2.0
# ===============

from ._native import version, engine, platform

__version__ = version()

__all__ = [
    "version",
    "engine",
    "platform",
]