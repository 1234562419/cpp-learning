cmake_minimum_required(VERSION 3.22)

# 项目名
project(hcpp_demo)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 可执行程序名：hcpp_demo，和项目名保持一致
add_executable(hcpp_demo
        main.cpp
        example.cpp
)
