/**********************************************************************
 * 原型：void *realloc(void *ptr, size_t size);
 * 位置：stdlib.h
 * 功能：重新分配已分配的内存块的大小,返回新的地址
 **********************************************************************/
#include <stdio.h>
#include <stdlib.h>

int main()
{
    // 1. 动态分配内存空间
    int *ptr = (int *)malloc(sizeof(int) * 10);

    // 2. 判断是否分配成功
    if (ptr == NULL)
    {
        printf("内存空间分配失败！");
        return -1;
    }

    for (int i = 0; i < 10; i++)
    {
        ptr[i] = i * 100;
        printf("%d %d \n", i, ptr[i]);
    }

    // 3. 从新分配内存空间大小   空间地址可能会改变，需要给 ptr 重新赋值
    ptr = (int *)realloc(ptr, sizeof(int) * 20);

    for (int i = 10; i < 20; i++)
    {
        ptr[i] = i * 100;
        printf("%d %d \n", i, ptr[i]);
    }

    for (int i = 0; i < 20; i++)
    {
        printf("%d %d \n", i, ptr[i]);
    }

    // 4. 释放动态分配的内存空间
    free(ptr);

    return 0;
}