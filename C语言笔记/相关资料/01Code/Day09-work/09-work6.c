/*
6. 定义函数 实现字符串中小写字母转大写字母； 	
   函数原型: char *upperCase(char *)
*/
#include <stdio.h>

char *upperCase(char *str) {
    char *original = str; 
    while (*str) { 
        if (*str >= 'a' && *str <= 'z') { 
            *str -= ('a' - 'A'); 
        }
        str++; 
    }
    return original; 
}

int main() {
    char string[] = "hello world";

    char *result = upperCase(string); 
    printf("Converted string: %s\n", result); 

    return 0;
}
