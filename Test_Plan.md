# Test Plan - Library Management System

## Objective
Validate core library functions and ensure reliable behavior.

## Scope
- Registration validation
- User addition
- User search

## Execution

Run Application:
g++ src/library.cpp src/main.cpp -o library
./library

Run Tests:
g++ src/library.cpp tests/test_library.cpp -o test
./test
