/*
2. 定义一个函数，接收数组名或首元素指针 和 数组长度 作为参数，计算数组的平均数
   函数原型： int get_avg(int *, int);
*/

#include <stdio.h>

int get_avg(int *arr, int len)
{
    int sum;
    for(int i=0;i<len;i++)
    {
        sum+=arr[i];
    }
    return sum/len;
}

int main()
{
    int num[]={10,20,30,40,50};
    int len=sizeof(num)/sizeof(num[0]);
    int average=get_avg(num,len);
    printf("平均数：%d\n",average);
    return 0;
}