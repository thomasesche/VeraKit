# ===============
# FILE: test_foundation.py
# DESCRIPTION: Validates the foundational functionality of VeraKit.
# VERSION: 0.0.1
# AUTHOR: Thomas Esche
# DATE: 30/11/2026
# LICENSE: Apache-2.0
# ===============

import VeraKit

def test_version():
    assert VeraKit.version() == "0.0.1"

def test_engine():
    assert VeraKit.engine() == "Vera Engine"

def test_platform():
    assert VeraKit.platform() != "Unknown"