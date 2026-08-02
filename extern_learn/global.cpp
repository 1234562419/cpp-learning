//
// Created by Yao_haha on 2026/7/31.
//
#include "global.h"
#include <iostream>

// 定义： 类型+名字
int global_age = 15;
std::string global_name = "yao";

void print_global() {
    std::cout <<"global function called" << std::endl;
    std::cout << "global_name : " <<global_name << std::endl;
    std::cout << "global_age : " <<global_age << std::endl;
}