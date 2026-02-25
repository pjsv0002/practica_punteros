cmake_minimum_required(VERSION 3.20)
project(practica_punteros C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_library(stats src/stats.c)
target_include_directories(stats PUBLIC include)

add_executable(practica src/main.c
        src/main.c
        src/stats.c
        include/stats.h)
target_link_libraries(practica PRIVATE stats m)