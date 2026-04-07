/**********************************************************************
 * 布尔类型
 **********************************************************************/
#include <stdio.h>
#include <stdbool.h>

#define BOOL int
#define TRUE 1
#define FALSE 0

int main()
{
    // C89 标准中，使用宏定义 ---------------------------------------------
    // 定义布尔类型的变量
    BOOL b1 = TRUE;
    BOOL b2 = FALSE;
    printf("b1=%d, b2=%d \n", b1, b2);
    // 分支结构
    if (b2)
    {
        printf("是成立的！");
    }
    else
    {
        printf("是不成立的！");
    }
    printf("\n\n\n");

    // C99 标准 增加数据类型 _Bool
    // 定义 _Bool 类型的变量
    _Bool b3 = -100; // 所有非0整数都会存储成1
    _Bool b4 = 0;
    printf("b3=%d, b4=%d \n", b3, b4);
    // 分支结构
    if (b3)
    {
        printf("是成立的！");
    }
    else
    {
        printf("是不成立的！");
    }
    printf("\n\n\n");

    // C99 标准 -------------------------------------------------------
    bool b5 = true;
    bool b6 = false;
    printf("b5=%d, b6=%d \n", b5, b6);
    // 分支结构
    if (b6)
    {
        printf("是成立的！");
    }
    else
    {
        printf("是不成立的！");
    }
    printf("\n\n\n");
    return 0;
}