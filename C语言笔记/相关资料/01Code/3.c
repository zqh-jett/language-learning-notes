#include <stdio.h>

int main()
{
    int nums[5]={10,20,30,40,50};
    int *p1=&nums[1];
     int *p2=&nums[3];

     printf("p1:%p\n",p1);
     printf("p2:%p\n",p2);

     printf("p2-p1:%p\n",p2-p1);//为啥不是8
    return 0;
}