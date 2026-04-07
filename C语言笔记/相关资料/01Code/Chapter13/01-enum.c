/**********************************************************************
 * 枚举
**********************************************************************/
#include <stdio.h>

// #define BOOL int
// #define TRUE 1
// #define FALSE 0

// 使用枚举自定义布尔类型
enum Bool 
{
    FALSE,
    TRUE
};
// const int FALSE = 0;
// const int TRUE = 1;


// 使用枚举定义一个能够表示星期几的数据类型
enum Weekday 
{
    MONDAY = 1,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY,
    SUNDAY
};

// 使用枚举定义一个能够表示性别的数据类型
enum Gender
{
    Female = 10,
    Male = 12,
    Abinary = 25,
    NonBinary = 20
};


int main()
{
    // 定义 Bool 类型的变量
    enum Bool b1 = TRUE;
    enum Bool b2 = FALSE;
    printf("b1=%d \n", b1);
    printf("b2=%d \n", b2);
    printf("%d %d \n", TRUE, FALSE);
    printf("%zu %zu \n", sizeof TRUE, sizeof FALSE);
    printf("%zu %zu \n", sizeof b1, sizeof b2);
    printf("\n");

    // 定义变量表示星期几
    enum Weekday w1 = FRIDAY;
    enum Weekday w2 = SUNDAY;
    printf("w1=%d \n", w1);
    printf("w2=%d \n", w2);
    printf("%d \n", WEDNESDAY);
    printf("\n");

    // 定义变量表示性别
    enum Gender g1 = Female;
    enum Gender g2 = NonBinary;
    enum Gender g3 = 100;
    printf("g1=%d \n", g1);
    printf("g2=%d \n", g2);
    printf("g3=%d \n", g3);
    printf("\n");


    printf("%zu \n", sizeof (double));
    printf("%zu \n", sizeof (int *));
    printf("%zu \n", sizeof (int [15]));
    printf("%zu \n", sizeof (enum Gender));

    return 0;
}