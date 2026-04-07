/**********************************************************************
 * 原型：void *malloc(size_t size);
 * 位置：stdlib.h
 * 功能：动态分配内存空间
 *
 * 原型：void free(void *ptr);
 * 位置：stdlib.h
 * 功能：释放动态分配的内存空间
 **********************************************************************/
#include <stdio.h>
#include <stdlib.h>

int main()
{
    // 1. 动态分配内存空间
    double *ptr = (double *)malloc(sizeof (double));

    // 2. 判断是否分配成功
    if (ptr == NULL)
    {
        printf("动态内存分配失败！");
        return -1;
    }

    // 3. 访问（读写）动态分配的内存空间
    printf("地址: %p \n", ptr);
    *ptr = 1008.7;
    printf("值: %.2lf \n", *ptr);

    // 4. 释放动态分配的内存空间
    free(ptr);

    return 0;
}