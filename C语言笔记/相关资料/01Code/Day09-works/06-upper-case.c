/**********************************************************************
 * 定义函数 实现字符串中小写字母转大写字母；
 * 函数原型 char *upper_case(char *)
 **********************************************************************/
#include <stdio.h>
#include <string.h>

/**
 * @brief 字符串中小写字母转大写字母	   
 * @param str 要进行转换的字符串
 * @param char * 转换好的字符串	
*/
char *upper_case(char *str)
{
    // 遍历字符串
    // while (*str != '\0')
    // {
    //     // 如果当前的元素是小写字母就转为大写
    //     if (*str >= 'a' && *str <= 'z')
    //     {
    //         *str -= 32;
    //     }
    //     str++;
    // }
    
    // 计算字符串长度
    size_t len = strlen(str);

    // 遍历
    for (size_t i = 0; i < len; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] -= 32;
        }
    }

    // 返回
    return str;
}


int main()
{
    // 定义字符串
    char msg[] = "Hello_World";
    printf("转换前: %s \n", msg);

    // 转换
    printf("转换后: %s \n", upper_case(msg));
    printf("转换后: %s \n", msg);

    return 0;
}