/**********************************************************************
 * 静态局部变量（标识符常量、数组等）
 **********************************************************************/
#include <stdio.h>

// 定义函数
void fn()
{
    int n = 10;
    int a;

    printf("fn: \n");
    printf("n=%d, a=%d \n", n, a);
    n++;
    printf("n=%d, a=%d \n", n, a);
    printf("\n\n");

}

// 定义函数
void fns()
{
    static int n = 10;
    static int a;

    printf("fns: \n");
    printf("n=%d, a=%d \n", n, a);
    n++;
    printf("n=%d, a=%d \n", n, a);
    printf("\n\n");
}

int main()
{
    fn();
    fns();
    printf("\n----------------------------------\n");

    fn();
    fns();

    
    return 0;
}