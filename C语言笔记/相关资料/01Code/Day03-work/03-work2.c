#include <stdio.h>
int main()
{
    double inches;
    printf("请输入长度（英寸）：");
    scanf("%lf", &inches);
    double cm = inches * 2.45;
    printf("长度为：%.2f厘米\n", cm);
    return 0;
}
