/***********************************************************
 * （1）Windows平台下的暂停函数的原型是 void Sleep(DWORD dwMilliseconds)，参数的单位是“毫秒”，位于 <windows.h> 头文件。
 * （2）Linux平台下暂停函数的原型是 unsigned int sleep (unsigned int seconds)，参数的单位是“秒”，位于 <unistd.h> 头文件。
 *  (3) windows平台通常会预先定义宏常量 _WIN32； linux 平台通常会预先定义宏常量 __linux__
 ***********************************************************/
#include <stdio.h>


// 根据操作系统不同 include 不同的头文件
#if _WIN32
    #include <windows.h>
    #define SLEEP(t) Sleep(t*1000)
    #define PLATFORM "Windows"
#elif __linux__
    #include <unistd.h>
    #define SLEEP sleep
    #define PLATFORM "Linux"
#endif

// 头文件重复包含
#include "./03-myheader.h"
#include "./03-myheader.h"
#include "./03-myheader.h"
#include "./03-myheader.h"


int main()
{
    printf("program start .... \n");
    func();

    // 暂停5s
    SLEEP(5);

    // 打印
    printf("Hello, %s \n", PLATFORM);


    // 条件分支 ------------------------------------
    int num = 600;
    if (100 > num)
    {
        printf("100更大! \n");
    }
    else
    {
        printf("100更小! \n");
    }

    // 预处理指令 条件编译 ------------------------------------
#if 100 > num
    printf("100更大! \n");
#else
    printf("100更小! \n");
#endif

    return 0;
}