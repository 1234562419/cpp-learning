cmake_minimum_required(VERSION 4.3)
project(extern_learn)

set(CMAKE_CXX_STANDARD 20)

add_executable(extern_learn main.cpp
        global.h
        global.cpp)
