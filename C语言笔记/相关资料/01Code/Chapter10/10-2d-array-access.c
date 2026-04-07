/**********************************************************************
 * 二维数组的访问和遍历
**********************************************************************/
#include <stdio.h>


int main()
{
    // 定义二维数组
    double arrs[3][4] = {
        {10, 20, 30, 40},
        {100,200,300,400},
        {11,22,33,44}};

    // 二维数组的存储大小
    printf("整个数组内存存储大小：%zu %zu \n", sizeof arrs, sizeof (double [3][4]));
    printf("第一个元素内存存储大小：%zu %zu \n", sizeof arrs[0], sizeof (double [4]));
    printf("\n");

    // 二维数组的长度
    int rows = sizeof arrs / sizeof arrs[0];
    int cols = sizeof arrs[0] / sizeof arrs[0][0];
    printf("行数：%d, 列数: %d \n\n", rows, cols);

    // 访问二维数组最内层元素 
    arrs[1][2] += 10;

    // 遍历二维数组，最内层元素遍历出来
    // 外层循环 遍历行
    for (int i = 0; i < rows; i++)
    {
        // 内层循环 编列每行的列
        for (int j = 0; j < cols; j++)
        {
            printf("%.0lf ", arrs[i][j]);
        }
        // 打印换行
        printf("\n");
    }
    printf("\n");



    // 二维数组 内存中连续存储 ---------------------------------
    printf("第0行第0列：%.0lf \n", arrs[0][0]);
    printf("第0行第1列：%.0lf \n", arrs[0][1]);
    printf("第0行第2列：%.0lf \n", arrs[0][2]);
    printf("第0行第3列：%.0lf \n", arrs[0][3]);

    printf("第1行第0列：%.0lf \n", arrs[0][4]);     // 不建议这么用
    printf("第1行第0列：%.0lf \n", arrs[1][0]);

    return 0;
}