/*
 实现判断一个整数，属于哪个范围：大于0；小于0；等于0。（获取用户输入的整数）
*/
#include <stdio.h>

int main()
{
    int num;
    printf("请输入一个整数：");
    scanf("%d",&num);
    if(num<0)
    {
        printf("该数小于0\n");
    }
    else if(num=0)
    {
        printf("该数等于0\n");
    }
    else
    {
        printf("该数大于0\n");
    }
    return 0;
}