#include <stdio.h>

int main()
{
    int num;
    printf("用户任意输入一个数字：");
    scanf("%d", &num);
    if (num % 2 == 0)
    {
        printf("该数字是偶数。\n");
    }
    else
    {
        printf("该数字是奇数。\n");
    }
    return 0;
}