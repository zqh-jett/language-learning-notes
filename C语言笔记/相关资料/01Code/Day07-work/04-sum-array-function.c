/**********************************************************************
 * 定义函数 计算数组所有元素和
 **********************************************************************/
#include <stdio.h>

/**
 * @brief 计算数组所有元素和
 *
 * @param arr 数组
 * @param len 数组长度
 * @return int 元素的和
 */
int sum_array(int arr[], int len)
{
    // 计算数组长度
    // int len = sizeof arr / sizeof (int);
    // 定义变量
    int sum = 0;
    // 遍历数组
    for (int i = 0; i < len; i++)
    {
        sum += arr[i];
    }
    // 返回
    return sum;
}

int main()
{
    // 定义数组
    int nums[6] = {10, 20, 30, 40, 50, 60};
    int nums1[4] = {11, 22, 33, 44};

    printf("nums所有元素的和：%d \n", sum_array(nums, 6));
    printf("nums1所有元素的和：%d \n", sum_array(nums1, 4));

    // sum_array(nums1);
    // sum_array(nums1);

    return 0;
}