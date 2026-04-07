/**********************************************************************
 * 字符串的定义（简写初始化赋值）
**********************************************************************/
#include <stdio.h>
#include <string.h>

int main()
{
    // 方式一： 定义字符串  可以自动添加结束标记
    char str1[] = {"Shanghai"};
    // 方式一： 定义字符串  可以自动添加结束标记
    char str2[] = "Beijing";

    printf("str1的值:%s, sizeof:%zu, strlen:%zu \n", str1, sizeof str1, strlen(str1));
    printf("str2的值:%s, sizeof:%zu, strlen:%zu \n", str2, sizeof str2, strlen(str2));
    return 0;
}
