/*
6.创建数组，存入 "xiaoma"、"xiaolu", "xiaoqi" 三个元素，并使用循环遍历输出三个字符串
*/
#include <stdio.h>

int main()
{
    // 创建二维字符数组，存储三个字符串
    char names[3][7] = {"xiaoma","xiaolu","xiaoqi"};
    
    // 遍历并打印每个字符串
    for (int i = 0; i < 3; i++)
    {
        printf("%s\n", names[i]);
    }
    
    return 0;
}

