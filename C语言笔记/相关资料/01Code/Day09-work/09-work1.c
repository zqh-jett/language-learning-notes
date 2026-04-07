/*
1. 定义函数，实现交换两个变量的值； 函数原型 void exchange(int *, int *)
*/

#include <stdio.h>

void exchange(int *a, int *b)
{
    int temp=*a;
    *a=*b;
    *b=temp;
}

int main()
{
    int x=5,y=10;
    printf("交换前:x=%d,y=%d\n",x,y);
    exchange(&x,&y);
    //传的变量的地址
    //可以将它们的内存地址传递给 exchange 函数，
    //使得函数可以直接修改这两个变量的值。通过指针参数，函数能够访问并交换原变量的内容。
    printf("交换后:x=%d,y=%d\n",x,y);
    return 0;
}