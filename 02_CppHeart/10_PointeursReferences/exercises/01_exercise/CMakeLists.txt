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

FetchContent_MakeAvailable(googletest)

# =====================================================
# Library swap_lib
# =====================================================
add_library(swap_lib
    src/swap.cpp
)

add_library(find_lib
    src/find.cpp
)

target_include_directories(swap_lib PUBLIC include)
target_include_directories(find_lib PUBLIC include)
target_compile_options(swap_lib PRIVATE -Wall -Wextra -Wpedantic -Werror)
target_compile_options(find_lib PRIVATE -Wall -Wextra -Wpedantic -Werror)

# =====================================================
# Executable program
# =====================================================
add_executable(program src/main.cpp)

target_link_libraries(program PRIVATE swap_lib)

target_compile_options(program PRIVATE -Wall -Wextra -Wpedantic -Werror)

# =====================================================
# Tests
# =====================================================

add_executable(tests
    tests/test_main.cpp
    tests/test_swap.cpp
    tests/test_find.cpp
)

target_link_libraries(tests PRIVATE swap_lib gtest_main)
target_link_libraries(tests PRIVATE find_lib gtest_main)
target_compile_options(tests PRIVATE -Wall -Wextra -Wpedantic -Werror)

enable_testing()
add_test(NAME tests COMMAND tests)
