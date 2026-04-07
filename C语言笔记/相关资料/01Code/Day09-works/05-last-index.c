/**********************************************************************
 * 定义函数 返回某个字符在字符串中最后一次出现的位置
 * 函数原型 int last_index(const char *, char)
 **********************************************************************/
#include <stdio.h>
#include <string.h>

/**
 * @brief 返回某个字符在字符串中最后一次出现的位置,找不着返回-1
 * @param str 要统计字符串
 * @param ch 要查找的字符
 * @param int 字符在字符串中最后一次出现的位置
 */
int last_index(char *str, char ch)
{
    // 计算字符串长度
    size_t len = strlen(str);

    // 定义变量记录下标
    int index = -1;
    // 遍历
    for (size_t i = 0; i < len; i++)
    {
        if (str[i] == ch)
        {
            index = (int)i;
        }
    }

    // 返回
    return index;
}

int main()
{
    // 定义字符串
    char msg[] = "Hello World";

    printf("%c 在字符串中最后一次出现的位置：%d \n", 'l', last_index(msg, 'l'));
    printf("%c 在字符串中最后一次出现的位置：%d \n", 'o', last_index(msg, 'o'));
    printf("%c 在字符串中最后一次出现的位置：%d \n", 'H', last_index(msg, 'H'));
    printf("%c 在字符串中最后一次出现的位置：%d \n", 'B', last_index(msg, 'B'));

    return 0;
}