/***********************************************************
 * 定义函数，判断一个数字是否是质数。
 ***********************************************************/
#include <stdio.h>
#include <stdbool.h>

/**
 * @brief 判断一个数字是否是质数
 * 
 * @param num 一个整数
 * @return true表示是质数，false表示不是质数
 */
bool is_prime(int num)
{
    if (num < 2)
    {
        return false;
    }

    // 循环从2依次整除 num
    for (int i = 2; i <= num / 2; i++)
    {
        if (num % i == 0)
        {
            return false;
        }
    }

    return true;
}



int main()
{
    // 打印100以内所有的质数
    for (int i = 2; i <= 100; i++)
    {
        if (is_prime(i))
        {
            printf("%d ", i);
        }
    }

}