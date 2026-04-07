/**********************************************************************
 * typedef 数据类型别名
 **********************************************************************/
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

// 使用宏定义给数据类型取别名
#define BOOL int
#define I64 long long

// 1. 给基本类型取别名 ---------------------------------------------------
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;

// 2. 给数组取别名(不常用) -----------------------------------------------
typedef int Int_array[];
typedef double Double_array5[5];

// 3. 函数取别名（不常用）------------------------------------------------
typedef double Avg_function(int, int);

// 4. 给指针取别名 ------------------------------------------------------
// 给指向基本类型数据的指针起别名
typedef int *Int_ptr;
typedef char *String;
// 数组指针起别名
typedef int (*Int_arr_ptr)[];
// 函数指针起别名
typedef double (*Avg_function_ptr)(int, int);

// 5. 给结构体取别名 ----------------------------------------------------
// 5.1 先定义结构体类型，再取别名
struct User
{
    char *name;
    int age;
};
typedef struct User VipUser;

// 5.2 同时定义结构体类型并取别名
typedef struct Person
{
    char *name;
    int age;
} Person;

// 5.3 同时定义结构体类型并取别名，且省略结构体类型名(强烈推荐！！)
typedef struct
{
    char *name;
    double score;
} Student;

// 6. 给共用体取别名  ---------------------------------------------------
// 6.1 先定义共用体类型，再取别名
// 6.2 同时定义共用体类型和别名
// 6.3 同时定义共用体类型和别名，省略共用体类型名(强烈推荐)
typedef union
{
    char a;
    double b;
} Score;

// 7. 给枚举取别名  ------------------------------------------------------
// 7.1 先定义枚举类型，再取别名
// 7.2 同时定义枚举类型和别名
// 7.3 同时定义枚举类型和别名，省略共用体类型名(强烈推荐)
typedef enum 
{
    MALE,
    FEMALE,
    ELSE
} Gender;


// 使用函数类型别名 声明函数原型
Avg_function avg;

int main()
{
    BOOL n1 = 1;
    I64 n2 = 200;
    printf("n1=%d, n2=%lld \n", n1, n2);

    // 使用别名
    u8 num1 = 100;
    u32 num2 = 200;
    printf("num1=%d, num2=%d \n", num1, num2);

    // 使用数组别名
    Int_array arr1 = {10, 20, 30, 40};
    Double_array5 arr2 = {1, 2, 3, 4, 5};
    printf("%d \n", arr1[0]);
    printf("%.2lf \n", arr2[0]);

    // 使用指针别名
    String str = "Shanghai";
    Int_arr_ptr ptr = &arr1;
    printf("str=%s \n", str);
    printf("ptr=%p \n", ptr);

    // 使用结构体别名
    // struct User u1 = {}
    VipUser u1 = {"Tom", 12};
    Person p1 = {"Jack", 28};
    Student s1 = {"Jack", 28.5};
    printf("name: %s \n", u1.name);
    printf("name: %s \n", p1.name);
    printf("name: %s \n", s1.name);

    // 使用共用体别名
    Score sc = {.b = 98.5};
    printf("sc: %.2lf \n", sc.b);

    // 使用枚举别名
    Gender g1 = MALE;
    printf("g1=%d \n", g1);
}   
