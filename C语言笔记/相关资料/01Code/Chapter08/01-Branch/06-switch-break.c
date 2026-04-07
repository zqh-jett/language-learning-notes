/**********************************************************************

**********************************************************************/
#include <stdio.h>

int main()
{
    // 获取用户输入的月份
    int month;
    printf("请输入月份（1~12）：");
    scanf("%d", &month);

    // 根据月份判断天数
    switch (month)
    {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            printf("%d 月有 31 天！\n", month);
            break;
        case 4:
        case 6:
        case 9:
        case 11:
            printf("%d 月有 30 天！\n", month);
            break;
        case 2:
            printf("%d 月有 28 或 29 天！\n", month);
            break;
        default:
            printf("请输入正确的月份！\n");
    }

    return 0;
}