/**********************************************************************
 * 函数的返回值
**********************************************************************/
#include <stdio.h>

// 无返回值 -------------------------------
// 没有return语句
void func1()
{

}

// 有return，return右边是空着
void func2()
{
    printf("100\n");
    return;
    printf("200\n");

}

// 有返回值 ----------------------------------------------------------
// 正常情况 返回类型与return右边的表达式一致
double func3(int a, int b)
{
    // double avg = (a + b) / 2.0;
    // return avg;
    return (a + b) / 2.0;
}

// 返回类型与return右边表达式类型不一致
int func4()
{
    return 10.78;
}


int main()
{
    func1();
    // int res = func1() + 200;
    // printf("%d", func1());
    func2();

    printf("平均数：%.2lf \n", func3(4, 9));
    printf("%d \n", func4());

    return 0;
}