/**********************************************************************
 * 定义一个函数，接收数组名或首元素指针 和 数组长度 作为参数，计算数组的平均数
 * 函数原型： double get_avg(int *, int);
 **********************************************************************/
#include <stdio.h>

/**
 * @brief 计算数组元素的平均值
 * @param arr 数组
 * @param len 数组长度
 * @param double 数组元素平均值
*/
double get_avg(int *arr, int len)
{
    // 定义变量记录和
    int sum = 0;
    // 遍历累加
    for (int i = 0; i < len; i++)
    {
        sum += arr[i];
    }
    // 返回平均值
    return (double)sum / len;
}


int main()
{   
    // 定义数组
    int nums[] = {10, 20, 30, 40, 50};

    printf("平均数：%.2lf \n", get_avg(nums, 5));
    printf("平均数：%.2lf \n", get_avg(&nums[0], 5));
    // printf("平均数：%.2lf \n", get_avg(&nums, 5));

    return 0;
}