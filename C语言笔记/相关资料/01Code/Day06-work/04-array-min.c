/***********************************************************
 * 请求出一个数组的最小值，并得到对应的索引。
 ***********************************************************/
#include <stdio.h>

int main()
{
    // 定义数组
    int arr[] = {12, 2, 31, 24, 15, -4, 36, 67, 108, 29, 51};

    // 计算数组长度
    int len = sizeof arr / sizeof (int);

    // 定义变量，存储最小元素的下标，默认是0
    int min_index = 0;

    // 循环遍历数组
    for (int i = 0; i < len; i++)
    {
        // 如果当前元素比最小值要小
        if (arr[i] < arr[min_index])
        {
            min_index = i;
        }
    }

    printf("最小元素下标: %d, 值: %d \n", min_index, arr[min_index]);

    return 0;
}