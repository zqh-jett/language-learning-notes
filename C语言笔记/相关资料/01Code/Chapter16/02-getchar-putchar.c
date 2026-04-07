/**********************************************************************
 * getchar() 获取单个字符
 * putchar() 输出单个字符
**********************************************************************/
#include <stdio.h>

int main()
{
    // 获取终端输入的单个字符
    printf("请输入一个字符: ");
    int ch = getchar();


    // 打印获取到的字符
    putchar('c');
    putchar('h');
    putchar('=');
    putchar(ch);
    putchar('\n');

    // 使用 printf 打印
    printf("ch=%c, ch=%d \n", ch, ch);


    return 0;
}