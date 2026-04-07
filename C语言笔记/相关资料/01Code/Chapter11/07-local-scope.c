/**********************************************************************
 * 局部标识符
 **********************************************************************/
#include <stdio.h>

// 定义函数
void func()
{
    // 定义标识符  局部 作用域仅限于所在的函数
    int num = 100;
    const double PI = 3.14;
    char str[] = "Hello";

    num *= 3;

    printf("------- 在 func 函数中 ----------\n");
    printf("num=%d\n", num);
    printf("PI=%.2lf\n", PI);
    printf("str=%s\n", str);
    printf("\n\n");
}

int main()
{
    // 定义变量
    int num = 250;

    // 定义局部变量 不进行初始化
    int num1;
    const double PI1;
    char str1[10];

    // 调用函数 func()
    func();

    printf("------- 在 main 函数中 ----------\n");
    printf("num=%d\n", num);
    // printf("PI=%.2lf\n", PI);
    // printf("str=%s\n", str);

    printf("num1=%d\n", num1);
    printf("PI1=%.2lf\n", PI1);
    printf("str1=%s\n", str1);
    printf("\n\n");

    return 0;
}