# Calculator

A small calculator project written in C++20.

## Features

- addition
- subtraction
- multiplication
- division
- division-by-zero handling
- unit tests
- CMake build
- CTest
- clang-format

## Requirements

- C++20 compiler
- CMake 3.20+
- CTest

## Build

    cmake -S . -B build
    cmake --build build

## Run

    ./build/calculator

## Test

    ctest --test-dir build --output-on-failure