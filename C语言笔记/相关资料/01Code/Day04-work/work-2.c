/*
 判断一个年份是否为闰年。（获取用户输入的年份）
*/

#include <stdio.h>

int main()
{
    int year;
    printf("请输入年份：");
    scanf("%d",&year);
    if((year%4==0&&year%100!=0)||year%400==0)
    {
        printf("%d年是润年",year);
    }
    else
    {
        printf("%d年不是闰年",year);
    }
    return 0;
}