/**********************************************************************
 * 指针函数
 * 是个函数，返回指针（地址）
 **********************************************************************/
#include <stdio.h>
#include <string.h>

// 定义指针函数 返回两个字符串中较长的一个
char *get_longger_string(char *str1, char *str2)
{
    return strlen(str1) > strlen(str2) ? str1 : str2;
}

// 定义函数
int *get_value()
{
    // num 是局部变量，函数调用结束会被销毁
    // int num = 250;

    // 静态局部变量，函数调用结束不销毁
    static int num = 250;
    return &num;
}

int main()
{
    char *city = "Shanghai";
    printf("较长字符串：%s \n", get_longger_string(city, "Beijingnan"));

    int *ptr = get_value();
    printf("ptr=%p \n ", ptr);
    printf("*ptr=%d \n ", *ptr);

    return 0;
}