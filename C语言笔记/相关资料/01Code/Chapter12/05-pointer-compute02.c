/**********************************************************************
 * 指针自增自减
 **********************************************************************/
#include <stdio.h>

int main()
{
    // 定义数组
    int nums[5] = {10, 20, 30, 40, 50};

    // 定义变量，指向num数组的首元素
    int *ptr = &nums[0];

    // 循环遍历数组 使用指针自增
    for (int i = 0; i < 5; i++, ptr++)
    {
        printf("%d: %d\n", i, *ptr);
    }
    // 循环结束 ptr 越界
    // printf("%d\n",*ptr);
    printf("\n");

    // 倒序遍历，使用指针自减
    for (int i = 0; i < 5; i++)
    {
        ptr--;
        printf("%d \n", *ptr);
    }
    printf("循环结束后: %d \n", *ptr);
    printf("\n");


    // 使用指针自增遍历字符串
    char msg[] = "Shanghai";
    // 定义指针指向 msg 的第一个字符
    char *msg_ptr = &msg[0];

    while (*msg_ptr != '\0')
    {
        printf("%c \n", *msg_ptr);
        msg_ptr++;
    }

    return 0;
}