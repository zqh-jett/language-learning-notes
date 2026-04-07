/*
4. 定义函数，返回某个字符在字符串中第一次出现的位置	   
   函数原型: int firstIndex(char *, char)
*/

#include <stdio.h>

int firstIndex(char *str, char ch) {
    int index = 0; // 初始化索引为 0
    while (*str) { // 遍历字符串直到结束符
        if (*str == ch) { // 如果当前字符与目标字符相同
            return index; // 返回当前索引
        }
        str++; // 移动到下一个字符
        index++; // 索引加一
    }
    return -1; // 如果未找到，返回 -1
}

int main() {
    char string[] = "hello world";
    char character = 'o';

    int index = firstIndex(string, character); // 调用函数获取索引
    if (index != -1) {
        printf("Character '%c' first appears at index %d in the string \"%s\".\n", character, index, string);
    } else {
        printf("Character '%c' not found in the string \"%s\".\n", character, string);
    }

    return 0;
}
