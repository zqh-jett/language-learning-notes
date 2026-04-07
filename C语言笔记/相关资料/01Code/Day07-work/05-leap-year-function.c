/**********************************************************************
 * 定义函数，传入一个年份，判断是否是闰年，返回bool类型
**********************************************************************/
#include <stdio.h>
#include <stdbool.h>


/**
 * @brief 判断是否是闰年
 * 
 * @param year 年
 * @return bool true表示是闰年，false表示不是闰年
 */
bool is_leap_year(int year)
{
    return (year % 4 == 0 || (year % 100 && year % 4 == 0)) ? true : false;
}

int main()
{

    printf("2024是否是闰年：%d \n", is_leap_year(2024));   
    printf("2010是否是闰年：%d \n", is_leap_year(2010));   
    return 0;
}