#include <stdio.h>

// 声明外部全局变量（标识符）
extern int num1;
extern double PI1;
extern char msg1[];
extern void fn1();


// 声明外部静态全局变量（标识符）， 即使声明了也依然不能使用
extern int num2;
extern double PI2;
extern char msg2[];
extern void fn2();

extern void func();

int main()
{
    // 使用file02.c 源文件中定义的全局标识符
    printf("num1=%d \n", num1);
    printf("PI1=%.2lf \n", PI1);
    printf("msg1=%s \n", msg1);
    fn1();

    // 使用file02.c 源文件中定义的静态全局标识符
    // printf("num2=%d \n", num2);
    // printf("PI2=%.2lf \n", PI2);
    // printf("msg2=%s \n", msg2);
    // fn2();

    func();

    return 0;
}