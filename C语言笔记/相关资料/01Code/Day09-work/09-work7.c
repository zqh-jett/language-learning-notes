/*
7. 定义函数 实现字符串中大写字母转小写字母；    
   函数原型: char *lowerCase(char *)
*/

#include <stdio.h>

char *lowerCase(char *str) {
    char *original = str; 
    while (*str) { 
        if (*str >= 'A' && *str <= 'Z') { 
            *str += ('a' - 'A'); 
        }
        str++; 
    }
    return original; 
}

int main() {
    char string[] = "HELLO WORLD";

    char *result = lowerCase(string); 
    printf(" %s\n", result); 

    return 0;
}
