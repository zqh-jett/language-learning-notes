/**********************************************************************
 * 字符指针
 **********************************************************************/
#include <stdio.h>
#include <string.h>

int main()
{
    // 定义字符数组
    char msg[] = "Shanghaishi";
    // int nums[] = {10, 20, 30};

    // 定义字符指针 指向msg的首字符
    char *str1 = msg;
    // int *ptr1 = nums;

    // 定义字符指针 指向字符串字面量常量 ()
    char *str2 = "Beijingshi";
    // int *ptr2 = {10, 20, 30};

    // 使用 %s 打印
    printf("msg: %s \n", msg);
    printf("str1: %s \n", str1);
    printf("str2: %s \n", str2);
    printf("\n");

    // 使用 %p 打印
    printf("msg: %p \n", msg);
    printf("str1: %p \n", str1);
    printf("str2: %p \n", str2);
    printf("\n");

    // 使用 strlen() 计算字符串长度
    printf("msg: %zu \n", strlen(msg));
    printf("str1: %zu \n", strlen(str1));
    printf("str2: %zu \n", strlen(str2));
    printf("\n");

    // 使用 sizeof 计算
    printf("msg: %zu \n", sizeof(msg));
    printf("str1: %zu \n", sizeof(str1));
    printf("str2: %zu \n", sizeof(str2));
    printf("\n");


    // ---------------------------------------------
    // 重新赋值
    // msg = "Xianshi";
    // str1 = "Xianshi";
    str2 = "Jiangsuzheng";

    // -----------------------------------------------
    // 使用下标修改其中某个字符的值
    msg[0] = 'H';
    str1[0] = 'O';
    // str2[0] = 'O';

    // -----------------------------------------
    char s1[100];
    //char *s2 = s1;
    char *s2 = "ShanghaiSHanghai";

    printf("请输入字符串：");
    scanf("%s", s2);
    // printf("s1: %s \n", s1);
    printf("s2: %s \n", s2);

    return 0;
}