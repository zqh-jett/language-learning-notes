/**********************************************************************
 * 原型：void *calloc(size_t num_elements, size_t element_size);
 * 位置：stdlib.h
 * 功能：分配指定数量的连续内存块，并将其初始化为零
 **********************************************************************/
#include <stdio.h>
#include <stdlib.h>

int main()
{
    // 1. 动态分配内存空间
    int *ptr = (int *)calloc(10, sizeof(int));

    // 2. 判断是否分配成功
    if (ptr == NULL)
    {
        printf("内存空间分配失败！");
        return -1;
    }

    // 3. 访问（读写）动态分配的内存空间
    for (int i = 0; i < 10; i++)
    {
        ptr[i] = i * 100;
        printf("%d %d \n", i, ptr[i]);
    }


    // 4. 释放动态分配的内存空间
    free(ptr);

    return 0;
}