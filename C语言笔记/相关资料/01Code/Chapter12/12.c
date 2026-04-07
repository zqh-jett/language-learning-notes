#include <stdio.h>

void fn1(int n)
{
    n+=100;
}

void fn2(int *n)
{
    *n+=100;
}

void set_value(int *arr,int len)
{
    for(int i=0;i<len;i++)
    {
        arr[i]*=arr[i];
    }
}

int main()
{
    int num=10;
    printf("num=%d\n",num);

    fn1(num);
    printf("num=%d\n",num);

    fn2(&num);
    printf("num=%d\n",num);

    int nums[5]={10,20,30,40,50};
    set_value(nums,5);
    for(int i=0;i<5;i++)
    {
        printf("%d",nums[i]);
    }
    return 0;
}