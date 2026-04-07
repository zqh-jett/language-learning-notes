/**********************************************************************
 * 定义函数，实现交换两个变量的值； 
 * 函数原型 void exchange(int *, int *)
**********************************************************************/
#include <stdio.h>

/**
 * @brief 交换两个变量的值
 * 
 * @param x 第一个变量的地址
 * @param y 第二个变量的地址
*/
void exchange(int *x, int *y)
{
    int swap = *x;
    *x = *y;
    *y = swap;
}

int main()
{
    // 定义两个变量
    int num1 = 150;
    int num2 = 250;
    printf("num1=%d, num2=%d \n", num1, num2);

    // 调用函数，交换两个变量的值
    exchange(&num1, &num2);
    printf("num1=%d, num2=%d \n", num1, num2);

    return 0;
}