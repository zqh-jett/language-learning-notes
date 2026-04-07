/**********************************************************************
 * 定义函数
 *
 * 函数四要素：
 * ① 函数名
 * ② 函数体
 * ③ 参数
 * ④ 返回值
 **********************************************************************/
#include <stdio.h>

// 只有函数名和函数体 没有参数，没有返回值 ------------------------------------
// 打印100以内所有数字和
// 标识符sum100 的类型 void ()
void sum100()
{
    int sum = 0;
    for (int i = 1; i <= 100; i++)
    {
        sum += i;
    }
    printf("100以内所有数字和：%d \n", sum);
}

// 有函数名、函数体、参数，没有返回值 -------------------------------------
// 打印指定数字的累加和，通过参数指定
// 标识符 accum 的类型是 void (int)
void accum(int n)
{
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += i;
    }
    printf("%d以内所有数字和：%d \n", n, sum);
}

// 有函数名、函数体、返回值，没有参数 --------------------------------------
// 标识符 maxDaffodil 的类型： int ();
int maxDaffodil()
{
    // 循环，循环所有的三位数
    for (int num = 999; num >= 100; num--)
    {
        // 获取百位上的数字
        int n1 = num / 100;
        // 获取十位上的数字
        int n2 = num % 100 / 10; // (num - n1 * 100) / 10
        // 获取个位上的数字
        int n3 = num % 10; // num - n1 * 100 - n2 * 10

        // 判断 num 是否是水仙花数
        if (n1 * n1 * n1 + n2 * n2 * n2 + n3 * n3 * n3 == num)
        {
            return num;
        }
    }

    return 0;
}


// 函数名、函数体、参数、返回值 --------------------------------------------
// 返回两个整数中较大的一个
// 标识符 max 的了下 int (int, int)
int max(int a, int b)
{
    return a > b ? a : b;
}

int main()
{
    // 调用函数  调用一次执行一遍
    sum100();
    sum100();
    printf("\n");

    // 调用
    accum(10);
    accum(200);
    accum(100);
    printf("\n");


    // 获取最大的水仙花数
    int res = maxDaffodil();
    printf("res=%d \n", res);
    printf("%d \n", maxDaffodil());
    printf("%d \n", maxDaffodil() / 2);
    printf("\n");

    // 调用取两个数中较大的
    printf("两个数中较大的：%d \n", max(100, 67));
    printf("两个数中较大的：%d \n", max(100, 167));

    return 0;
}