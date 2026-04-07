/**********************************************************************
 * 定义函数，接收一个字符串和字符，统计字符在字符串中出现的次数
 * 函数原型:  int char_count(char *, char)
 **********************************************************************/
#include <stdio.h>
#include <string.h>

/**
 * @brief 统计字符在字符串中出现的次数
 * @param str 字符串
 * @param ch 字符
 * @return int 字符串在字符串中出现的次数
*/
int char_count(char *str, char ch)
{
    // 定义变量记录 ch 在 str 出现的次数
    int count = 0;

    // 利用字符串结束标记进行遍历
    while (*str != '\0')
    {
        if (*str == ch)
        {
            count++;
        }
        str++;
    }

    // 返回
    return count;
}


int main()
{
    // 定义字符串
    char msg[] = "Hello World";
    // char *msg_ptr = msg;

    printf("l出现的次数：%d \n", char_count(msg, 'l'));
    printf("o出现的次数：%d \n", char_count(msg, 'o'));
    printf("A出现的次数：%d \n", char_count(msg, 'A'));

    return 0;
}