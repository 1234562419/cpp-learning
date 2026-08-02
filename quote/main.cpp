#include <iostream>

std::string foo() {
    // 返回的临时字符串是一个右值
    return std::string("Hello, World!");
}

std::string &&d = foo(); // d是foo()返回的临时字符串的右值引用
int main() {
    std::cout << "Hello, World!" << std::endl;

    // //定义一个变量a
    // int a = 100;
    // //定义一个变量b
    // int b = a;
    // std::cout <<"a的内存地址：" << &a << std::endl;
    // std::cout <<"b的内存地址：" << &b << std::endl;

    // 定义变量a
    int a = 200;
    // 定义引用b并且指向a, b就是a的别名
    int &b = a;

    // 左值：可以被修改的值
    // 右值：不可以修改的值（函数返回 临时变量 自变量）

    // 绑定到左值得引用叫做左值引用
    int m = 10;
    int & m_r = m;
    // 绑定到右值得引用叫做右值引用
    int && m_rr = 10;
    // 不能使用左值引用绑定右值
    // int m_r = 10;

    std::string &&d = foo();
    std::cout <<"a的值是：" << a << std::endl;
    std::cout <<"b的值是：" << b << std::endl;
    std::cout <<"a的内存地址：" << &a << std::endl;
    std::cout <<"b的内存地址：" << &b << std::endl;
    std::cout <<"d的值：" << d << std::endl;

    return 0;
}
