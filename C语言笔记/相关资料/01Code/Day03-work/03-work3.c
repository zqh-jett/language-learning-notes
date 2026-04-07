/*
输出三位数的个位，十位，百位
*/

#include <stdio.h>
int main()
{
    int num, hundred, ten, one;
    printf("请输入一个三位数：");
    scanf("%d", &num);
    hundred = num / 100;
    ten = num  % 100/10;
    one = num % 10;
    printf("百位：%d,十位：%d,个位：%d\n", hundred, ten, one);
    return 0;
}