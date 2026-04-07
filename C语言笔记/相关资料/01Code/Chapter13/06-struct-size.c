/**********************************************************************
 * 结构体存储大小
**********************************************************************/
#include <stdio.h>

// 定义结构体
struct S1
{
    int a;
    int b;
    int c;
};

// 定义结构体
struct S2
{
    int a;      // 4字节
    double b;   // 8字节
    char c;     // 1字节
};

// 定义结构体
struct S3
{
    int a;      // 4
    short b;    // 2
    double c;   // 8
    char d;     // 1
};

// 定义结构体
struct S4
{
    int a;              // 4
    int b;              // 4
    long double c;      // 16
    char d;             // 1
    char e;             // 1
    char f;             // 1
    char g;             // 1
};


// 修改系统对齐长度
#pragma pack(4)
// 定义结构体
struct S5
{
    int a;      // 4字节
    double b;   // 8字节
    char c;     // 1字节
};


#pragma pack(16)
// 定义结构体
struct S6
{
    int a;              // 4
    int b[10];          // 40
    char c;             // 1
};

// 定义结构体
struct S7
{
    int a;
    struct 
    {
        char b1;
        double b2;
        char b3;
    } b;
    int c;
};


int main()
{
    printf("S1: %zu \n", sizeof (struct S1));   // 12
    printf("S2: %zu \n", sizeof (struct S2));   // 24
    printf("S3: %zu \n", sizeof (struct S3));   // 24
    printf("S4: %zu \n", sizeof (struct S4));   // 48
    printf("S5: %zu \n", sizeof (struct S5));   // 16
    printf("S6: %zu \n", sizeof (struct S6));   // 48
    printf("S: %zu \n", sizeof (struct S7));   // 40

    return 0;
}