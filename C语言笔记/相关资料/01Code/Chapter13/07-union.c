/**********************************************************************
 * 共用体
 **********************************************************************/
#include <stdio.h>

// 使用共同体定义表示成绩的类型，该类型的数据可以是字母、可以是整数、可以是浮点
union Score
{
    char a;
    int b;
    double c;
};

int main()
{
    // 定义共用体变量 类型是 union Score
    union Score sc1;
    // 给 sc1 的成员赋值   先声明共用体变量，再使用 . 给成员赋值
    sc1.a = 'B';
    sc1.b = 100;
    sc1.c = 98.13;
    // sc1.b = 99;

    // sc1 = 'B';
    // sc1 = 100;
    // sc1 = 98.5;

    // 打印
    printf("sc1 存储大小：%zu \n", sizeof sc1); // 8
    // 打印结构体变量 sc1 的成员
    printf("a: %c \n", sc1.a);
    printf("b: %d \n", sc1.b);
    printf("c: %.2lf \n\n\n", sc1.c);

    // 同时定义共用体变量并初始化赋值，给第一个成员赋值
    union Score sc2 = {'C'};
    printf("a: %c \n", sc2.a);
    printf("b: %d \n", sc2.b);
    printf("c: %.2lf \n\n\n", sc2.c);

    // 同时定义共用体变量并初始化赋值，给指定成员赋值
    union Score sc3 = {.b = 100};
    printf("a: %c \n", sc3.a);
    printf("b: %d \n", sc3.b);
    printf("c: %.2lf \n\n\n", sc3.c);

    // 定义指针 指向共用体变量
    union Score *sc_ptr = &sc1;
    // 共同体指针可以使用 -> 访问成员
    printf("c: %.2lf \n", sc_ptr->c);

    return 0;
}