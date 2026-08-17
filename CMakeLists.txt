cmake_minimum_required(VERSION 4.0)

project(calculator LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(calculator
    src/main.cpp
    src/calculator.cpp
)

target_include_directories(calculator PRIVATE
    include
)