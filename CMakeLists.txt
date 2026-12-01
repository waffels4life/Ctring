cmake_minimum_required(VERSION 4.2)
project(Ctring C)

set(CMAKE_C_STANDARD 11)

add_executable(Ctring tests/main.c
        src/string.c)
