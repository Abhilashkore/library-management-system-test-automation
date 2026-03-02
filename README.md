# Robust Library Management System (Professional QA Version)

## Overview
Modular C++ Library Management System built for Testing & Automation demonstration.

## Structure
- src/
  - library.h
  - library.cpp
  - main.cpp
- tests/
  - test_library.cpp
- docs/
  - Test_Plan.md
  - Sample_Bug_Report.md

## Compile & Run

Application:
g++ src/library.cpp src/main.cpp -o library
./library

Tests:
g++ src/library.cpp tests/test_library.cpp -o test
./test

If tests produce no output → All test cases passed.
