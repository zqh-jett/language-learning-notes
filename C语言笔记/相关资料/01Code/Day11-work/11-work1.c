/*
1. 盒子案例：
（1）编程创建一个Box结构体，在其中定义三个成员表示一个长方体的长、宽和高，
    长宽高可以通过控制台输入。
（2）定义一个函数计算长方体的体积（volume），传入结构体指针，返回体积。
（3）创建一个结构体指针，打印给定尺寸的长方体的体积。
*/

#include <stdio.h>

typedef struct 
{
    int len;
    int wide;
    int high;
}Box;

int volume(Box *box )
{
    return box->len * box->wide * box->high;
}

int main()
{
    Box box;
    printf("请输入长方体的长、宽、高：");
    scanf("%d %d %d",&box.len,&box.wide,&box.high);

    int vol=volume(&box);
    printf("长方体的体积：%d\n",vol);

    return 0;
}