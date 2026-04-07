/**********************************************************************
 * 1. 定义递归函数,计算某数字的阶乘
 * 
 * 2. 定义函数，传入一个整数，计算它的斐波那契数
 * 1，1，2，3，5，8，13... 这是一个斐波那契数列，
 * 它的规则是第1个和第2个斐波那契数是1，从第3个数开始，每个斐波那契数都是前两个数之和。
**********************************************************************/
#include <stdio.h>

// 定义函数 计算某个数字的阶乘
int factorial(int n)
{
    if (n <= 2)
    {
        return n;
    }

    return n * factorial(n - 1);
}

// 定义函数 返回指定位置(从0开始)的斐波那契数
int fibonacci(int n)
{
    if (n <= 1)
    {
        return 1;
    }

    return fibonacci(n - 1) + fibonacci(n - 2);
}


int main()
{
    printf("5的阶乘：%d \n", factorial(5));   
    printf("15的阶乘：%d \n", factorial(15));   
    printf("\n");

    printf("0位置的斐波那契数：%d \n", fibonacci(0));
    printf("2位置的斐波那契数：%d \n", fibonacci(2));
    printf("4位置的斐波那契数：%d \n", fibonacci(4));
    printf("6位置的斐波那契数：%d \n", fibonacci(6));
    return 0;
}