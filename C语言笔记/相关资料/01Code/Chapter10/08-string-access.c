/**********************************************************************
 * 字符串的访问和遍历
**********************************************************************/
#include <stdio.h>
#include <string.h>

int main()
{
    // 定义字符串
    char msg[] = "helloworld";

    // 计算字符串长度
    size_t len = strlen(msg);

    // 访问其中某个字符
    msg[0] = 'a';
    printf("第一个字符: %c \n", msg[0]);
    printf("最后一个字符: %c \n", msg[len-1]);
    printf("整个字符串: %s \n", msg);

    // 遍历字符串 将每个字符改为大写
    // A->65  a->97
    for (size_t i = 0; i < len; i++)
    {
        msg[i] -= 32;
    }
    printf("改为大写后的字符串: %s \n", msg);


    // 报错 
    // msg = "How Are You";



    return 0;
}