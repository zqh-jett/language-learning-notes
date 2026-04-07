/**********************************************************************
 * goto 跳转语句
 **********************************************************************/
#include <stdio.h>

int main()
{
    printf("100\n");
    goto mylable;
    printf("200\n");
    printf("300\n");
    printf("400\n");
mylable:
    printf("500\n");
    printf("600\n");
    printf("\n\n");

    int num = 0;

loop:
    printf("%d\n", num);
    num++;

    if (num < 10)
    {
        goto loop;
    }

    return 0;
}