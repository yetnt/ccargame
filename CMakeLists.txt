cmake_minimum_required(VERSION 4.4)
project(ccargame C)

set(CMAKE_C_STANDARD 17)

add_executable(ccargame src/main.c
        src/types.c
        header/types.h
        src/func.c
        header/func.h)
