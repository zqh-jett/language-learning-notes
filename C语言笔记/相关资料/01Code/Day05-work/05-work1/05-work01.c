/*
1、使用 while 实现4种九九乘法表
*/

#include <stdio.h>

int main()
{
    int i = 1, j;
    while (i <= 9)
    {
        j = 1;
        while (j <= i)
        {
            printf("%d*%d=%d\t", j, i, j * i);
            j++;
        }
        printf("\n");
        i++;
    }

    return 0;
}
