cmake_minimum_required(VERSION 3.20)
project(projet VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)

FetchContent_MakeAvailable(googletest)

add_library(Node_lib
    src/Node.cpp
)    

target_include_directories(Node_lib PUBLIC include)
target_compile_options(Node_lib PRIVATE -Wall -Wextra -Wpedantic -Werror)

add_executable(program src/main.cpp)
target_link_libraries(program PRIVATE Node_lib)
target_compile_options(program PRIVATE -Wall -Wextra -Wpedantic -Werror)

add_executable(tests
    tests/test_main.cpp
    tests/test_Node.cpp
)

target_link_libraries(tests PRIVATE Node_lib gtest_main)
target_compile_options(tests PRIVATE -Wall -Wextra -Wpedantic -Werror)

enable_testing()
add_test(NAME tests COMMAND tests)