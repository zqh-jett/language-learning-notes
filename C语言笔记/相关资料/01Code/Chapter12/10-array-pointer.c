/**********************************************************************
 * 数组指针
 * 
 * 数组指针 是个指针，指向整个数组
 * 数组名也可以当做指针，指向首元素
**********************************************************************/
#include <stdio.h>

int main()
{
    // 定义数组
    int nums[5] = {10, 20, 30, 40, 50};

    // 显示定义指向首元素的指针
    // int *ptr = &nums[0];
    // int *ptr = nums;     // 与上一行代码等价

    // 定义数组指针，指向整个nums数组
    int (*arr_ptr)[5] = &nums;


    // %p 打印
    printf("nums: %p \n", nums);
    printf("arr_ptr: %p \n", arr_ptr);
    // printf("arr_ptr==nums: %d \n", arr_ptr==nums);
    printf("\n");

    // 地址+1
    printf("nums+1: %p \n", nums + 1);
    printf("arr_ptr+1: %p \n", arr_ptr + 1);

    // 两个标识符类型不同
    // nums 的类型 int [5] 或者 int *
    // arr_ptr 的类型是   int (*)[5]

    // 解引用  nums解应用解出来时首元素的值  arr_ptr解引用解出来是数组
    printf("*nums: %d \n", *nums);
    printf("*arr_ptr: %d \n", (*arr_ptr)[0]);
    printf("**arr_ptr: %d \n", **arr_ptr);

    return 0;
}