/*
2. 定义函数，求出三个int 类型数的和，并返回。
*/

#include <stdio.h>

int sum(int a, int b, int c) {
    return a + b + c;
}

int main()
{
    printf("三个数的和：%d",sum(3, 4, 5));
    return 0;
}