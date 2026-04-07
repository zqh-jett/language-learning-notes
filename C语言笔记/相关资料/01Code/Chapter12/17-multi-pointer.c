/**********************************************************************
 * 多级指针
**********************************************************************/
#include <stdio.h>

int main()
{
    // 定义整型变量
    int num = 100;

    // 定义指针，指向num, 一级指针
    int *ptr1 = &num;
    // 定义指针，指向ptr1，二级指针
    int **ptr2 = &ptr1;
    // 定义指针，指向ptr2，三级指针
    int ***ptr3 = &ptr2;

    printf("&ptr1=%p, ptr1=%p, *ptr1=%d \n", &ptr1, ptr1, *ptr1);
    printf("&ptr2=%p, ptr2=%p, *ptr2=%p, **ptr2=%d \n", &ptr2, ptr2, *ptr2, **ptr2);
    printf("&ptr3=%p, ptr3=%p, *ptr3=%p, **ptr3=%p, ***ptr3=%d \n", &ptr3, ptr3, *ptr3, **ptr3, ***ptr3);
    printf("\n");

    // 定义数组
    int nums[5] = {10, 20, 30, 40, 50};
    // 定义数组指针
    int (*arr_ptr)[5] = &nums;
    printf("arr_ptr=%p, *arr_ptr=%p, **arr_ptr=%d \n", arr_ptr, *arr_ptr, **arr_ptr);
    
    return 0;
}