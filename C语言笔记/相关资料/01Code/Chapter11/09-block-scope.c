/**********************************************************************
 * 块级作用域
 **********************************************************************/
#include <stdio.h>

int n1 = 10;
int num3 = 10000;


int main()
{
    int n2 = 20;

    // 分支结构 代码块
    if (1)
    {
        int num1 = 100;
        printf("num1=%d \n\n", num1);
    }

    // 循环结构 代码块
    for (int i = 0; i < 5; i++)
    {
        int num2 = 200 + i;
        printf("%d %d \n", i, num2);
    }

    // 代码块
    {
        int num3 = 300;
        printf("num3=%d \n", num3);

        {
            printf("num3=%d \n", num3);
            printf("n1=%d \n", n1);
            printf("n2=%d \n", n2);
            // printf("n3=%d \n", n3);
        }
    }

    // printf("num1=%d \n", num1);
    // printf("%d %d \n", i, num2);
    // printf("num3=%d \n", num3);

    return 0;
}