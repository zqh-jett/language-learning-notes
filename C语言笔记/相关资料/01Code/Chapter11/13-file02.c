#include <stdio.h>

// 定义全局的标识符
int num1 = 100;
const double PI1 = 3.14;
char msg1[] = "Shanghai";

void fn1()
{
    printf("function fn1\n");
}

// 定义静态全局变量
static int num2 = 200;
static const double PI2 = 3.15;
static char msg2[] = "Beijing";
static void fn2()
{
    printf("function fn2\n");
}

// ---------------------------------------
void func()
{
    printf("file02: \n");
    printf("num2=%d \n", num2);
    printf("PI2=%.2lf \n", PI2);
    printf("msg2=%s \n", msg2);
    fn2();
}
