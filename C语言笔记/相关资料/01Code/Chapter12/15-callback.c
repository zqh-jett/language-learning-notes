/**********************************************************************
 * 回调函数
 *
 * 作为另一个函数的参数的函数就是回调函数
 **********************************************************************/
#include <stdio.h>
#include <math.h>

// 定义函数, 需要接收一个函数作为参数
// cb 的类型是 void (*)(), 是个指针，指向 void () 类型的数据
void A(void (*cb)())
{
    // 调用cb指向的函数
    cb();
}

// 定义函数，实现对数组进行初始化赋值，需要接收一个函数作为参数
void initArray(double *arr, int len, double (*cb)(double))
{
    // 遍历
    for (int i = 0; i < len; i++)
    {
        arr[i] = cb((double)i);
    }
}

// 定义函数
void fn1()
{
    printf("hello fn1 \n");
}
void fn2()
{
    printf("hello fn2 \n");
}

// 定义 initArray 的回调函数
double half(double n)
{
    return n / 2;
}

int main()
{
    // 调用 A
    A(fn1);
    A(fn2);
    printf("\n");

    double nums[6];

    // 使用函数初始化数组
    initArray(nums, 6, half);
    for (int i = 0; i < 6; i++)
    {
        printf("%.2lf ", nums[i]);
    }
    printf("\n");

    initArray(nums, 6, sqrt);
    for (int i = 0; i < 6; i++)
    {
        printf("%.2lf ", nums[i]);
    }
    printf("\n");

    initArray(nums, 6, cbrt);
    for (int i = 0; i < 6; i++)
    {
        printf("%.2lf ", nums[i]);
    }
    printf("\n");

    return 0;
}