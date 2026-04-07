#include <stdio.h>
#include <string.h>

/**********************************************************************
 * 定义函数 实现字符串中大写字母转小写字母；
 * 函数原型 char *lower_case(char *)
 **********************************************************************/

/**
 * @brief 字符串中小写字母转大写字母
 * @param str 要进行转换的字符串
 * @param char * 转换好的字符串
 */
char *lower_case(char *str)
{
    // 计算字符串长度
    size_t len = strlen(str);

    // 遍历
    for (size_t i = 0; i < len; i++)
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] += 32;
        }
    }

    // 返回
    return str;
}

int main()
{

    // 定义字符串
    char msg[] = "Hello_World";
    printf("msg=%s \n", msg);

    // 转换
    lower_case(msg);
    printf("msg=%s \n", msg);

    return 0;
}