/*
2. 一个养鸡场有6只鸡，它们的体重分别是3kg，5kg，1kg，3.4kg，2kg，50kg。
请问这六只鸡的总体重是多少?平均体重是多少?
*/
#include <stdio.h>

int main()
{
    double a[6] = {3, 5, 1, 3.4, 2, 50};
    double sum = 0;
    for (int i = 0; i < 6; i++)
    {
        sum += a[i];
    }
    printf("这六只鸡的总体重是:%.2lf", sum);
    printf("平均体重是:%.2lf", sum / 6);
    return 0;
}