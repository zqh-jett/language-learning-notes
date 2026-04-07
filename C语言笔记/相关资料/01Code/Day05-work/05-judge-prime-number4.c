/***********************************************************
 * 输入一个数字，判断该数字是否是质数
 ***********************************************************/
#include <stdio.h>
#include <stdbool.h>

int main()
{
    // 定义变量 获取用户输入
    int num;
    printf("请输入一个数字：");
    scanf("%d", &num);

    // 定义变量，假设num就是质数
    bool is_prime = true;

    // 如果是小于2的数字，直接判定为非质数
    if (num < 2)
    {
        is_prime = false;
    }

    // 从2开始一直到num的一半, 依次整除 num, 看能否推翻假设
    for (int i = 2; i <= num / 2; i++)
    {
        // 判断 num 能否被 i 整除
        if (num % i == 0)
        {
            is_prime = false;
            break;
        }
    }

    // 打印结果
    if (is_prime)
    {
        printf("%d 是质数！", num);
    }
    else
    {
        printf("%d 不是质数！", num);
    }




    return 0;
}