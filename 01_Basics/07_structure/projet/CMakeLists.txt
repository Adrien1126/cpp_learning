cmake_minimum_required(VERSION 3.20)
project(projet VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# =====================================================
# GoogleTest via FetchContent (version stable)
# =====================================================
include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
# Force GTest à utiliser libc++ standard du système
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

FetchContent_MakeAvailable(googletest)

# =====================================================
# Library math_lib
# =====================================================
add_library(math_lib
    src/arithmetic.cpp
    src/algebra.cpp
)

target_include_directories(math_lib PUBLIC include)

target_compile_options(math_lib PRIVATE -Wall -Wextra -Wpedantic -Werror)

# =====================================================
# Executable program
# =====================================================
add_executable(program src/main.cpp)

target_link_libraries(program PRIVATE math_lib)

target_compile_options(program PRIVATE -Wall -Wextra -Wpedantic -Werror)

# =====================================================
# Tests
# =====================================================
add_executable(tests
    tests/test_main.cpp
    tests/test_arithmetic.cpp
    tests/test_algebra.cpp
)

target_link_libraries(tests PRIVATE math_lib gtest_main)

target_compile_options(tests PRIVATE -Wall -Wextra -Wpedantic -Werror)

enable_testing()
add_test(NAME tests COMMAND tests)
