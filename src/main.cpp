#include "../include/test.h"
#include <iostream> // 需要包含输入输出头文件

int main()
{
    print_hello_world();

    // 新增两行，运行完等待按键再关闭
    std::cout << "\n按回车键退出程序...";
    std::cin.get();

    return 0;
}