/**********************************************************************
 * 定义枚举变量的的三种写法
 **********************************************************************/
#include <stdio.h>

int main()
{
    // 第一种 先定义类型，再定义变量
    enum Gender
    {
        Female,
        Male,
        Abinary,
        NonBinary
    };
    enum Gender g1 = Female;

    // 第二种 同时定义类型和变量
    enum Weekday
    {
        MONDAY = 1,
        TUESDAY,
        WEDNESDAY,
        THURSDAY,
        FRIDAY,
        SATURDAY,
        SUNDAY
    } w1 = THURSDAY,
      w2 = FRIDAY, w3 = SUNDAY;
    enum Weekday w4 = MONDAY;

    // 第三种 同时定义类型和变量，省略类型名
    enum
    {
        MONDAY = 1,
        TUESDAY,
        WEDNESDAY,
        THURSDAY,
        FRIDAY,
        SATURDAY,
        SUNDAY
    } wd = THURSDAY;

    return 0;
}