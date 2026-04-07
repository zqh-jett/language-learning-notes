/*
5. 定义函数，传入一个年份，判断是否是闰年，返回bool类型
*/

#include <stdio.h>
#include <stdbool.h>

// 判断年份是否为闰年
bool isLeapYear(int year) {
    if (year % 4 == 0) {
        if (year % 100 == 0) {
            if (year % 400 == 0) {
                return true; // 能被400整除的年份是闰年
            } else {
                return false; // 能被100整除但不能被400整除的年份不是闰年
            }
        } else {
            return true; // 能被4整除但不能被100整除的年份是闰年
        }
    } else {
        return false; // 不能被4整除的年份不是闰年
    }
}

int main() {
    int year;
    printf("请输入一个年份：");
    scanf("%d", &year); // 读取用户输入的年份

    if (isLeapYear(year)) {
        printf("%d 是闰年。\n", year);
    } else {
        printf("%d 不是闰年。\n", year);
    }

    return 0;
}
