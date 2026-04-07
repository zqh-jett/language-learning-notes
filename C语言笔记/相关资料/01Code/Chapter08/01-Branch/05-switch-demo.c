/**********************************************************************
 * switch case 多向分支
 **********************************************************************/
#include <stdio.h>

int main()
{
    // switch case 语法结构 ----------------------------------------------------------
    const int num = 10;
    switch (num)
    {
    case 10:
        printf("10\n");
        break;
    case 20:
        printf("20\n");
        break;
    case 30:
        printf("30\n");
        break;
    default:
        printf("OK");
    }

    // switch case 案例 ----------------------------------------------------------------------
    // 输入出生年份，计算生肖
    /*
        2000 龙   %12=8


        2012 龙   %12=8


        2024 龙   %12=8
        2025 蛇   %12=9
        2026 马   %12=10
        2027 羊   %12=11
        2028 猴   %12=0
        2029 鸡   %12=1
        2030 狗   %12=2
        2031 猪   %12=3
        2032 鼠   %12=4
        2033 牛   %12=5
        2034 虎   %12=6
        2035 兔   %12=7

        2036 龙   %12=8
    */

    // 获取用户输入年份
    int year;
    printf("请输入年份：");
    scanf("%d", &year);

    // 判断
    switch (year % 12) 
    {
        case 0:
            printf("%d 年出生的你的是属猴的!\n", year);
            break;
        case 1:
            printf("%d 年出生的你的是属鸡的!\n", year);
            break;
        case 2:
            printf("%d 年出生的你的是属狗的!\n", year);
            break;
        case 3:
            printf("%d 年出生的你的是属猪的!\n", year);
            break;
        case 4:
            printf("%d 年出生的你的是属鼠的!\n", year);
            break;
        case 5:
            printf("%d 年出生的你的是属牛的!\n", year);
            break;
        case 6:
            printf("%d 年出生的你的是属虎的!\n", year);
            break;
        case 7:
            printf("%d 年出生的你的是属兔的!\n", year);
            break;
        case 8:
            printf("%d 年出生的你的是属龙的!\n", year);
            break;
        case 9:
            printf("%d 年出生的你的是属蛇的!\n", year);
            break;
        case 10:
            printf("%d 年出生的你的是属马的!\n", year);
            break;
        case 11:
            printf("%d 年出生的你的是属羊的!\n", year);
            break;
        default:
            printf("%d 年出生的你的是属驴的!\n", year);
    }

    return 0;
}