/**********************************************************************
 * 函数指针
 * 是个指针，指向一个函数
 * 
**********************************************************************/
#include <stdio.h>

// 定义函数
double avg(int a, int b)
{
    return (a + b) / 2.0;
}

int main()
{
    // 函数名 -------------------------------------------
    // 打印地址
    printf("avg: %p \n", avg);
    printf("&avg: %p \n", &avg);
    printf("*avg: %p \n", *avg);

    // 调用函数
    printf("%.2lf \n", avg(10, 40));
    printf("%.2lf \n", (&avg)(10, 40));
    printf("%.2lf \n", (*avg)(10, 40));
    printf("\n");

    // 函数指针 ---------------------------------------------
    // 定义函数指针 指针函数 avg
    // double (*ptr)(int, int) = &avg;
    // double (*ptr)(int, int) = *avg;
    double (*ptr)(int, int) = avg;

    // 打印
    printf("ptr: %p \n", ptr);
    printf("*ptr: %p \n", *ptr);
    printf("&ptr: %p \n", &ptr);

    // 使用函数指针调用avg
    printf("%.2lf \n", (*ptr)(70, 40));
    printf("%.2lf \n", ptr(70, 40));
    // printf("%.2lf \n", (&ptr)(70, 40));
    
    return 0;
}