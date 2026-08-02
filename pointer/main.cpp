#include <iostream>

// 指针变量 = &变量名
// 数据变量 = *指针

int main() {
    // 指针赋值
    // 一个指向整数的指针
    int * ptr;
    // ip1和ip2都是指向int类型的指针
    int *ip1, *ip2;
    // dp是一个double类型的变量, dp2是一个指针类型的变量
    double dp, *dp2;

    // 定义ptr2并赋值指向var
    int var = 10;
    int *ptr2 = &var;
    // ptr_address是一个指向指针的指针
    int **ptr_address = &ptr2;
    std::cout <<"var的地址为：" << &var << std::endl;
    std::cout <<"ptr2指针指向的地址为：" << ptr2 << std::endl;
    std::cout <<"ptr2的地址：" << &ptr2 << std::endl;
    std::cout <<"ptr2(ptr_address)的地址为：" << ptr_address << std::endl;

    // 利用指针修改对象（只针对有效指针）
    int ival = 41;
    int *pval = &ival;
    std::cout << "修改前*pval指针的值为:" << *pval << std::endl;
    *pval = 19;
    std::cout << "修改后*pval指针的值为:" << *pval << std::endl;

    // 空指针 C++11写法 nullptr == 0
    int *p1 = nullptr;
    int *p2 = 0;
    std::cout << "p1: " << p1 << std::endl;
    std::cout << "p2: " << p2 << std::endl;

    // 指针之间也可以赋值(地址变换)
    int ival3 = 1124;
    // pval3被初始化 没有指向任何对象
    int *pval3 = nullptr;
    // pval4指向ival3
    int *pval4 = &ival3;
    // pval3也指向了ival3
    pval3 = pval4;
    std::cout <<"ival3 的地址为：" << &ival3 << std::endl;
    std::cout <<"pval3 指向的地址为 " << pval3 << std::endl;
    std::cout <<"pval4 指向的地址为 " << pval4 << std::endl;

    // 指针判空 0是False, !0是True
    int *empty_ptr = nullptr;
    if (!empty_ptr) {
        std::cout << "empty_ptr is null"<< std::endl;
    };

    // 非空指针
    int val = 10;
    int *unempty_ptr = &val;
    if (unempty_ptr) {
        std::cout << "unempty_ptr is full " << std::endl;
    };

    // 方法2
    if (unempty_ptr != empty_ptr) {
        std::cout << "umempty_ptr is not equal to empty_ptr " << std::endl;

    }

    // 指针大小
    std::cout<<sizeof(empty_ptr)<<std::endl;
    std::cout<<sizeof(unempty_ptr)<<std::endl;
    std::cout<<sizeof(pval3)<<std::endl;

    // 万能指针
    double obj = 3.13, *obj_ptr = &obj;
    void *pv = &obj;
    std::cout<< "pv size is " << sizeof(pv) << std::endl;
    // pv 可以存储任意类型的地址
    pv = obj_ptr;
    std::cout<< "pv is " << *((double*)pv)<< std::endl;

    // 指向指针的指针
    int ival4 = 1024;
    int *pival4 = &ival4;
    int **pival5 = &pival4;
    std::cout<< "&ival4 is " << ival4 << std::endl;
    std::cout<< "pival4 is " << *pival4 << std::endl;
    std::cout<< "pival5 is " << **pival5 << std::endl;

    // 指针的引用
    // 引用本身不是一个对象，因此不能定义指向引用的指针。
    // 但指针是对象，所以存在对指针的引用
    int init = 41, *pinit = nullptr;
    int *&rpinit = pinit;
    rpinit = &init;
    std::cout<<"pinit:" << pinit << std::endl;
    std::cout<<"rpinit:" << rpinit << std::endl;
    std::cout<<"&init:" << &init << std::endl;

    // 数组的偏移
    int arr[5] = {1, 2, 3, 4, 5};
    int *ptr_arr = arr;
    std::cout<<"ptr_arr:" << &ptr_arr << std::endl;
    *ptr_arr = 1024;
    std::cout<<"*ptr_arr:" << *ptr_arr << std::endl;
    ptr_arr++;
    std::cout<<"ptr_arr:" << ptr_arr << std::endl;
    std::cout<<"*ptr_arr:" << *ptr_arr << std::endl;
    ptr_arr++;
    std::cout<<"ptr_arr:" << ptr_arr << std::endl;
    std::cout<<"*ptr_arr:" << *ptr_arr << std::endl;
    ptr_arr++;
    std::cout<<"ptr_arr:" << ptr_arr << std::endl;
    std::cout<<"*ptr_arr:" << *ptr_arr << std::endl;


    return 0;
}

