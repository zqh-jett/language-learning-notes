/*
3. 定义函数，接收一个字符串和字符，统计字符在字符串中出现的次数
   函数原型: int char_count(char *, char)
*/
#include <stdio.h>

int char_count(char *str, char ch)
{
    int count = 0; 
    while (*str)
    { 
        if (*str == ch)
        {            
            count++; 
        }
        str++; 
    }
    return count; 
}

int main()
{
    char string[] = "hello world";
    char character = 'o';

    int count = char_count(string, character); 
    printf("'%c' appears %d times in the string \"%s\".\n", character, count, string);

    return 0;
}
