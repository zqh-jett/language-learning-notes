/*
3. 创建一个char类型的26个元素的数组，
分别放置'A'-'Z‘。使用for循环访问所有元素并打印出来。
*/
#include <stdio.h>

int main()
{
    char a[26];
    for (int i = 0; i < 26; i++)
    {
        a[i]='A'+i;
    }
    for(int i=0;i<26;i++)
    {
        printf("%c\t",a[i]);
    }
    return 0;
}