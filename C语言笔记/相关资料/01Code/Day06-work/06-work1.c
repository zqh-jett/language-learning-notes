/*
1. 从终端循环输入5个成绩，保存到double数组，并输出。
*/
#include <stdio.h>

int main()
{   
    double a[5];
    for( int i=0;i<5;i++)
    {
        printf("请输入%d个成绩：",i+1);
        scanf("%lf",&a[i]);
    }
    for (int i = 0; i < 5; i++) 
    {
        printf("第%d个成绩: %.2lf\n", i + 1, a[i]);
    }

    return 0;
}