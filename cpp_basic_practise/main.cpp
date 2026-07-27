#include <iostream>


// int main(){
//     double pai_val = 3.14;
//     int int_val = 5;

//     std::cout <<pai_val << std::endl;
//     std::cout <<int_val << std::endl;

//     bool bool_val = 0;
//     std::cout << std::boolalpha;
//     std::cout << "The truth is: " << bool_val << std::endl;

//     // system("pause");
//     return 0;
// }

// // 计算变量大小
// void sizeofnum(){
//     std::cout << "Size of char: " << sizeof(char) << " bytes\n";
//     std::cout << "Size of int: " << sizeof(int) << " bytes\n";
//     std::cout << "Size of float: " << sizeof(float) << " bytes\n";
//     std::cout << "Size of double: " << sizeof(double) << " bytes\n";
//     std::cout << "Size of long long: " << sizeof(long long) << " bytes\n";
// }

// int main(){
//     // 调用自定义函数
//     sizeofnum();
//     // 返回值表示程序的退出状态
//     return 0;
// }

// #include <iostream>

// // 全局变量，具有全局作用域
// int globalVar = 41;

// void func() {
//     std::cout << "Inside func: globalVar = " << globalVar << std::endl;
// }

// int main() {
//     std::cout << "Inside main: globalVar = " << globalVar << std::endl;
//     func(); // 访问全局变量
//     return 0;
// }


// #include <iostream>

// void func() {
//     // 局部变量，具有局部作用域
//     int localVar = 10;
//     std::cout << "Inside func: localVar = " << localVar << std::endl;
//     // localVar 在这里之后就不再可见
// }

// int main() {
//     // 尝试访问 localVar 会导致编译错误
//     // std::cout << "localVar = " << localVar << std::endl; // 错误
//     func(); // 局部变量仅在func函数内部可见
//     return 0;
// }


#include <iostream>
namespace MyNamespace {
    int globalVar = 0;
}
namespace MyNamespace2 {  
    int globalVar = 0;
}

int main()
{
    MyNamespace::globalVar = 100;  // 修改第一个命名空间里的变量
    MyNamespace2::globalVar = 200; // 修改第二个命名空间里的变量

    std::cout << MyNamespace::globalVar << std::endl;  // 输出100
    std::cout << MyNamespace2::globalVar << std::endl; // 输出200
    return 0;
}