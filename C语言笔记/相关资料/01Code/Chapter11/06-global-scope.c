/**********************************************************************
 * 全局作用域
 **********************************************************************/
#include <stdio.h>

// 定义全局标识符
int num = 100;
const double PI = 4.14;
int arrs[3] = {10, 20, 30};

// 定义全局标识符，不进行初始化赋值
int num1;
const double PI1;
int arrs1[3];

// 定义函数
void func()
{
    num *= 3;
    printf("------- 在 func 函数中 ----------\n");
    printf("num: %d \n", num);
    printf("PI: %.2lf \n", PI);
    printf("arrs: %d %d %d \n", arrs[0], arrs[1], arrs[2]);
    printf("\n\n");
}

int main()
{
    func();

    printf("------- 在 main 函数中 ----------\n");
    printf("num: %d \n", num);
    printf("PI: %.2lf \n", PI);
    printf("arrs: %d %d %d \n", arrs[0], arrs[1], arrs[2]);
    printf("\n");

    printf("------- 在 main 函数中 打印未初始化的全局标识符 ----------\n");
    printf("num1: %d \n", num1);
    printf("PI1: %.2lf \n", PI1);
    printf("arrs1: %d %d %d \n", arrs1[0], arrs1[1], arrs1[2]);

    return 0;
}