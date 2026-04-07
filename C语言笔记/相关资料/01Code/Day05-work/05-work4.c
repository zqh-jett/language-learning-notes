/*
输入一个数字，判断该数字是否是质数
大于 1：质数必须大于 1。
只能被 1 和 自身整除：质数只能被 1 和它自身整除，没有其他因数。
质数的判断应该是检查 n 是否能被从 2 到 n-1 之间的数整除。
*/
#include <stdio.h>
int main()
{
    int n, i;
    printf("请输入数字:");
    scanf("%d", &n);
    for (i = 2; i <= n; i++)
    {
        if (i% n == 0)
            break;
    }
    if ((i < n) || (n == 0) || (n == 1))
        printf("%d不是质数\n", n); // 0和1不是质数
    else
        printf("%d是质数\n", n);
    return 0;
}
