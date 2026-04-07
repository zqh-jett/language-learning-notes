/**********************************************************************
 * gets() 获取输入的字符串
 * puts() 输出字符串
**********************************************************************/
#include <stdio.h>

int main()
{
    // 定义字符数组
    char content[40];

    // 获取输入的字符串
    printf("请输入字符串:");
    // puts("请输入字符串:");   自动添加换行

    // 获取用户输入
    // gets() 不安全，被弃用，不会进行长度检查
    // gets(content);

    // 使用 fgets() 代替 gets()
    fgets(content, sizeof content, stdin);
    scanf("%s", content);

    // 打印content
    // puts("content=");
    puts(content);
    // putchar('\n');

    printf("content=%s\n", content);

    return 0;
}