/*
使用循环实现如下效果：
     *
    * *
   *   *
  *     *
 *       *
***********

*/
#include <stdio.h>

int main()
{
    // 定义变量，存储行数
    int rows = 15;

    // 外层循环，控制行
    for (int i = 1; i <= rows; i++)
    {
        // 内层循环，打印*前面的空格
        for (int j = 1; j <= rows - i; j++)
        {
            printf(" ");
        }

        // 内层循环，打印每行的*或空格
        for (int j = 1; j <= 2 * i - 1; j++)
        {
            // 第一个和最后一个是*, 最后一行全是*
            if (i == rows || j == 1 || j == 2 * i - 1)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }

        // 打印换行
        printf("\n");
    }
    return 0;
}