cmake_minimum_required(VERSION 3.20)
project(Ctring C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(Ctring
        tests/main.c
        src/ctring.c
)

target_include_directories(Ctring PRIVATE
        ${PROJECT_SOURCE_DIR}/include
)