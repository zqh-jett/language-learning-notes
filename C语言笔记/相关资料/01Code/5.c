#include <stdio.h>

int main()
{
    int nums[5]={10,20,30,40,50};
    int *p=&nums[0];

    printf("p+2:%p,(p+2):%d\n",(p+2),*(p+2));
    return 0;
}