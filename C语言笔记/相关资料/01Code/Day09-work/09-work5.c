/*
5. 定义函数，返回某个字符在字符串中最后一次出现的位置  
   函数原型: int lastIndex(char *, char)
*/
#include <stdio.h>

int lastIndex(char *str, char ch) {
    int index = -1; // 初始化索引为 -1，表示未找到
    int currentIndex = 0; // 当前索引

    while (*str) { // 遍历字符串直到结束符
        if (*str == ch) { // 如果当前字符与目标字符相同
            index = currentIndex; // 更新索引为当前索引
        }
        str++; 
        currentIndex++; 
    }
    return index; 
}

int main() {
    char string[] = "hello world";
    char character = 'o';

    int index = lastIndex(string, character); // 调用函数获取索引
    if (index != -1) {
        printf("Character '%c' last appears at index %d in the string \"%s\".\n", character, index, string);
    } else {
        printf("Character '%c' not found in the string \"%s\".\n", character, string);
    }

    return 0;
}
