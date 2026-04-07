/*
判断一个整数是否是水仙花数，所谓水仙花数是指一个3位数，其各个位上数字立方和等于其本身，
例如：153 = 1*1*1 + 5*5*5 + 3*3*3。
*/

#include <stdio.h>
int main()
{
    int num,hundred,ten,one;
    printf("请输入一个整数：");
    scanf("%d", &num);
    if(num<100||num>999)
    {
        printf("该数不是三位数，因此不是水仙花数");
        return 0;
    }
    hundred = num / 100;
    ten = num  % 100/10;
    one = num % 10;
    if (num==hundred*hundred*hundred+ten*ten*ten+one*one*one)
    {
        printf("该数是水仙花数！");
    }
    else
    {
        printf("该数不是水仙花数！");
    }
    return 0;
}