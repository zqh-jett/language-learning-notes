/**********************************************************************
 * 编写程序，输入年份和月份，输出该年该月有多少天。
 * 说明：
 * 1月、3月、5月、7月、8月、10月、12月有31天；
 * 4月、6月、9月、11月有30天；
 * 2月平年有28天，闰年有29天。
**********************************************************************/

#include <stdio.h>

int main()
{
    int year,month,day;
    printf("请输入年份和月：");
    scanf("%d %d",&year,&month);
    switch(month)
    {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
        day=31;
        break;

        case 4:
        case 6:
        case 9:
        case 11:
        day=30;
        break;

        case 2:
        if ((year%4==0&&year%100!=0)||(year%400==0))
        {
            printf("29\n");
        }
        else
        {
            printf("28\n");
        }
        break;
        default:

    }

    printf("%d年%d月有%d天\n",year,month,day);
    return 0;
}