cmake_minimum_required(VERSION 3.20)

project(calculator LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(calculator_lib
    src/calculator.cpp
)

target_include_directories(calculator_lib PUBLIC
    include
)

add_executable(calculator
    src/main.cpp
)

target_link_libraries(calculator PRIVATE
    calculator_lib
)

enable_testing()

add_executable(calculator_tests
    tests/calculator_test.cpp
)

target_link_libraries(calculator_tests PRIVATE
    calculator_lib
)

add_test(
    NAME calculator_tests
    COMMAND calculator_tests
)