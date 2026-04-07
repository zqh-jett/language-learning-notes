/**********************************************************************
 * 指针加减整数
**********************************************************************/
#include <stdio.h>

int main()
{
    // 定义数组
    int nums[5] = {10, 20, 30, 40, 50};

    // 定义指针，指向nums的第一个元素， nums元素的类型是int，指针的类型就是 int *
    int *ptr = &nums[0];

    printf("ptr=%p, *ptr=%d \n", ptr, *ptr);

    // 指针加减整数
    printf("ptr+1=%p, *(ptr+1)=%d \n", ptr + 1, *(ptr + 1));

    ptr += 3;  // ptr = ptr + 3
    printf("ptr=%p, *ptr=%d \n", ptr, *ptr);

    ptr -= 2;  // ptr = ptr - 2
    printf("ptr=%p, *ptr=%d \n", ptr, *ptr);


    

    return 0;
}