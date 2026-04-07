#include <stdio.h>

int main()
{
    int nums[5] = {10, 20, 30, 40, 50};
    int *p = &nums[0];
    printf("p=%p,*p=%d",p,*p);

     printf("p+1=%p",p+1);

    p+= 3;
    printf("p=%p, *p=%d \n", p, *p);
    return 0;
}