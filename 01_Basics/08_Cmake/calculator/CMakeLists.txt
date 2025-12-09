cmake_minimum_required(VERSION 3.20)
project(calculator VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(calc
    src/operations.cpp
)

add_library(io
    src/io.cpp
)

target_include_directories(calc PUBLIC include)
target_include_directories(io PUBLIC include)

add_executable(calculator_app src/main.cpp)
target_link_libraries(calculator_app PRIVATE calc) 
target_link_libraries(calculator_app PRIVATE io) 

target_compile_options(calc PRIVATE -Wall -Wextra -Wpedantic -Werror)
target_compile_options(io PRIVATE -Wall -Wextra -Wpedantic -Werror)
target_compile_options(calculator_app PRIVATE -Wall -Wextra -Wpedantic -Werror)