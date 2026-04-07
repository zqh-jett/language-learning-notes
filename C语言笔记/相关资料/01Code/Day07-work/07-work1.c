/*
1. 定义函数，实现求两个double数字的最大值，并返回。
*/

#include <stdio.h>

double  max(double  a, double b)
{
    return a > b ? a : b;
}

int main()
{
   printf("两个数中较大的：%.2lf \n", max(3.14, 3.67));
 
    return 0;
}