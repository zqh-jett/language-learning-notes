/*
5. 尝试使用单层循环遍历二维数组
    int nums[3][4] = {
        {1, 2, 3, 4},
        {11, 12, 13, 14},
        {21, 22, 23, 24}
    };
*/

#include <stdio.h>

int main()
{
    int nums[3][4] = {
        {1, 2, 3, 4},
        {11, 12, 13, 14},
        {21, 22, 23, 24}};

    int rows = 3;
    int cols = 4;

    // 使用单层循环遍历二维数组
    for (int i = 0; i < rows * cols; i++)
    {
        int row = i / cols; // 计算当前元素所在的行
        int col = i % cols; // 计算当前元素所在的列
        printf("%d ", nums[row][col]);
        if (col == cols - 1) // 每行结束后换行
            printf("\n");
    }

    return 0;
}
