/***********************************************************
 * 一个养鸡场有6只鸡，它们的体重分别是3kg，5kg，1kg，3.4kg，2kg，50kg。请问这六只鸡的总体重是多少?平均体重是多少?
***********************************************************/
#include <stdio.h>

int main()
{
    // 定义数组
    double chickens[6] = {3, 5, 1, 3.4, 2, 50};

    // 体重和
    double sum_weight = 0.0;
    // 遍历数组 将元素值依次加到 sum 中
    for (int i = 0; i < 6; i ++)
    {
        sum_weight += chickens[i];
    }

    // 计算平均数
    double avg_weight = sum_weight / 6;

    printf("六只鸡的总体中：%.2lf \n", sum_weight);
    printf("六只鸡的平均体重：%.2lf \n", avg_weight);

    return 0;
}