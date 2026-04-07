/**********************************************************************
 * 指针比较大小
 **********************************************************************/
#include <stdio.h>

int main()
{   
    // 定义数组
    int nums[5] = {10, 20, 30, 40, 50};
    // 定义变量
    double num = 2.88;

    // 定义指针
    int *ptr1 = &nums[0];
    int *ptr2 = &nums[0];
    int *ptr3 = &nums[3];
    double *ptr4 = &num;

    printf("ptr1>ptr2: %d \n", ptr1 > ptr2);
    printf("ptr3>ptr2: %d \n", ptr3 > ptr2);
    printf("ptr1==ptr2: %d \n", ptr1 == ptr2);
    // printf("ptr4<ptr1: %d \n", ptr4<ptr1);

    return 0;
}