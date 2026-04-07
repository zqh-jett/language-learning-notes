/**********************************************************************
 * 宏定义
 **********************************************************************/
#include <stdio.h>
// 1. 使用宏定义定义常量
#define PI1 3.14

// 2. 使用宏定义给数据类型取别名
#define BOOL int

// 3. 替换文本还可以是表达式或者语句
#define EX 200 / 2 + 78
#define DN int n = 100;

// 4. 替换文本中还可包含其他宏名称
#define PEX printf("%d", EX);

// ---------------------------------------------------
// 宏定义取消之前是可以使用的
double PI3 = PI1;
// 取消宏定义
#undef PI1


// ----------------------------------------------------
#define 整型 int
#define 浮点 double
#define 如果 if
#define 否则 else 
#define 打印 printf



// -----------------------------------------------------
// 使用 const 定义常量
const double PI2 = 3.15;
// typedef 数据类型别名
typedef unsigned long long U64;

//主函数  ----------------------------------------------------
int main()
{
    // printf("PI1=%.2lf \n", PI1);
    printf("PI1=%.2lf \n", PI3);
    printf("PI2=%.2lf \n", PI2);
    printf("\n");

    BOOL n1 = 1;
    U64 n2 = 100;
    printf("n1=%d, n2=%lld \n", n1, n2);
    printf("\n");

    int n3 = EX;
    printf("n3=%d \n", n3);
    printf("%d \n", EX);
    DN
    printf("n=%d \n", n);
    PEX
    printf("\n");
    printf("\n");


    // 中文编程 ------------------------------
    整型 年龄 = 18;

    如果 (年龄 >= 18)
    {
        打印("欢迎光临！");
    }
    否则
    {
        打印("请在家长陪同下访问！");
    }

    return 0;
}