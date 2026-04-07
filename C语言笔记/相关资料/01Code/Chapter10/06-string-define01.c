/**********************************************************************
 * 定义字符串 (普通方式初始化赋值)
**********************************************************************/
#include <stdio.h>
#include <string.h>

int main()
{
    // 1. 手动添加字符串结束标记（\0）
    char str1[9] = {'S', 'h', 'a', 'n', 'g', 'h', 'a', 'i', '\0'}; 
    char str2[] = {'S', 'u', 'Z', 'h', 'o', 'u', '\0'};


    // 2. 自动添加字符串结束标记(只要长度给的够大)
    char str3[5] = {'W', 'u', 'X', 'i'}; 
    char str4[15] = {'X', 'i', 'A', 'n'}; 
   

    // 3. 不会自动添加字符串结束标记
    char str5[4] = {'L', 'a', 'S', 'a'};
    char str6[] = {'W', 'u', 'H', 'u'};

    
    /* ------------------------------------------------------------------------ */
    // 1. 占位符 %s / sizeof 字符串长度
    printf("str1的值:%s str1的长度:%zu \n", str1, sizeof str1);
    printf("str2的值:%s str2的长度:%zu \n", str2, sizeof str2);
    printf("str3的值:%s str3的长度:%zu \n", str3, sizeof str3);
    printf("str4的值:%s str4的长度:%zu \n", str4, sizeof str4);
    printf("str5的值:%s str5的长度:%zu \n", str5, sizeof str5);
    printf("str6的值:%s str6的长度:%zu \n", str6, sizeof str6);
    printf("\n\n");

    // 2. strlen() 获取字符串长度
    printf("str1的长度: %zu \n", strlen(str1));
    printf("str2的长度: %zu \n", strlen(str2));
    printf("str3的长度: %zu \n", strlen(str3));
    printf("str4的长度: %zu \n", strlen(str4));
    printf("str5的长度: %zu \n", strlen(str5));
    printf("str6的长度: %zu \n", strlen(str6));





    return 0;
}