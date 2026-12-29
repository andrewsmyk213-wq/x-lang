cmake_minimum_required(VERSION 3.20)

project(xlang LANGUAGES C CXX ASM)

set(CMAKE_C_STANDARD 17)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(xlang
    src/frontend/lexer.cpp
    src/main.cpp
)

target_compile_options(xlang PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)
