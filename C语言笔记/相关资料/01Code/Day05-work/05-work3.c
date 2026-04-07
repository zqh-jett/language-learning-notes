/*
 循环输入5个数字，计算它们的平均数
 */
#include <stdio.h>

int main() {
    int i;
    double num,sum=0,average;
    for(i=1;i<6;i++)
    {
        printf("请输入%d个数字：",i);
        scanf("%lf",&num);
        sum+=num;
    }
    average=sum/5;
    printf("%.2f",average);
    return 0;
}
