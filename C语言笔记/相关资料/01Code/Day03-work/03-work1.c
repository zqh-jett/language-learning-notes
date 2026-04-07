#include <stdio.h>

int main()
{
    double GB;
    printf("请输入硬盘容量（GB）: ");
    scanf("%lf", &GB);
    double B = GB * 1024 * 1024 * 1024;
    printf("硬盘容量为：%.2f \n", B);
    return 0;
}