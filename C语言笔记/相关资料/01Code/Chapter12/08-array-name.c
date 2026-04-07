/**********************************************************************
 * 数组名

 * 数组名和显式定义的指向数组首元素的指针 比较
**********************************************************************/
#include <stdio.h>

/**
 * @brief 计算数组所有元素和
 *
 * @param arr 数组
 * @param len 数组长度
 * @return int 元素的和
 */
int sum_array(int *arr, int len)
{
    // 定义变量
    int sum = 0;
    // 遍历数组
    for (int i = 0; i < len; i++)
    {
        sum += arr[i];   // *(arr+i)
    }
    // 返回
    return sum;
}


int main()
{
    // 定义数组
    int nums[5] = {10, 20, 30, 40, 50};
    // 定义指针指向nums的首元素
    int *ptr = &nums[0];

    // ---------------- 不同点 -------------------------------------
    // 1. 两个标识符的类型不同
    // nums 的类型是 int [5]
    // ptr 的类型是 int *

    // 2. sizeof 计算结果不同
    printf("sizeof nums: %zu \n", sizeof nums);     // 20
    printf("sizeof nums: %zu \n", sizeof ptr);      // 8

    // 3. nums不可以重新赋值； ptr可以重新赋值
    // nums = {100, 200, 300, 400, 500};
    // ptr = &nums[1];
    printf("\n\n\n");

    // ---------------- 相同点 -------------------------------------
    // 1. 使用 %p 打印两个标识符的值   
    // 数组名可以当做首元素指针
    printf("ptr=%p \n", ptr);
    printf("nums=%p \n", nums);
    printf("\n");

    // 2. 解引用两个标识符
    printf("*ptr=%d \n", *ptr);
    printf("*nums=%d \n", *nums);
    printf("\n");

    // 3. nums 可以指针运算
    printf("ptr+2: %p, *(ptr+2): %d \n", ptr + 2, *(ptr + 2));
    printf("nums+2: %p, *(nums+2): %d \n", nums + 2, *(nums + 2));
    printf("nums==ptr: %d \n", nums == ptr);
    printf("\n");

    // 4. ptr使用[下标]访问数组元素
    // 数组名[下标] 是个语法糖，本质是 *(数组名+下标)
    ptr[4] += 100;
    printf("第1个元素：%d \n", ptr[0]);
    printf("第2个元素：%d \n", ptr[1]);
    printf("第3个元素：%d \n", ptr[2]);
    printf("第4个元素：%d \n", ptr[3]);  // 本质 *(ptr+3)    nums[3]本质 *(nums+3)
    printf("第5个元素：%d \n", ptr[4]);
    printf("\n");


    // 调用函数
    printf("和: %d \n", sum_array(nums, 5));
    printf("和: %d \n", sum_array(ptr, 5));
    printf("和: %d \n", sum_array(&nums[0], 5));

    return 0;
}