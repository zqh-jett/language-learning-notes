/**********************************************************************
 * 字符串函数 来自于标准库头文件 string.h
 * strlen()  计算字符串长度
 * strcpy()  给字符串重新赋值
 * strcat()  连接字符串
**********************************************************************/
#include <stdio.h>
#include <string.h>

int main()
{
    // 定义两个字符串
    char msg1[] = "Shanghai";
    char msg2[100] = "Beijing";

    // strlen 获取长度
    printf("msg1, sizeof: %zu, strlen: %zu \n", sizeof msg1, strlen(msg1));     // 9 8
    printf("msg2, sizeof: %zu, strlen: %zu \n", sizeof msg2, strlen(msg2));     // 100 7
    printf("\n");

    // strcpy 给字符串重新赋值
    // msg1 = "Suzhou";        // 数组名本质是标识符常量
    strcpy(msg1, "Suzhou");
    // strcpy(msg1, "HowAreYou");  // 新值的长度不能比原字符串长，否则造成越界
    printf("msg1=%s \n", msg1);
    printf("\n");

    // 连接字符串
    strcat(msg2, msg1);
    strcat(msg2, "Zhenshen");
    printf("msg2=%s \n", msg2);


    return 0;
}