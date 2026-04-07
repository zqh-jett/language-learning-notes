/*
3. 定义函数，判断一个数字是否是质数，返回bool类型。
*/



#include <stdio.h>
#include<stdbool.h>


    bool isPrime(int num){
   

    // 如果是小于2的数字，直接判定为非质数
    if (num < 2)
    return false;

    // 从2开始一直到num的一半, 依次整除 num, 看能否推翻假设
    for (int i = 2; i <= num / 2; i++)
    {
        // 判断 num 能否被 i 整除
        if (num % i == 0)
        return false;
    }
    return true;
    }
    
int main()
{
    int number;
    printf("请输入一个数字：");
    scanf("%d",&number);
    if (isPrime(number)) {
        printf("%d 是质数.\n", number);
    } else {
        printf("%d 不是质数.\n", number);
    }
    return 0;

}