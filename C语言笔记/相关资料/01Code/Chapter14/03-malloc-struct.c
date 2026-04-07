/**********************************************************************
 * 使用 malloc 分配内存空间，存储结构体变量
**********************************************************************/
#include <stdio.h>
#include <stdlib.h>

// 定义结构体类型
typedef struct 
{
    char *name;
    double score;
    int age;
} User;

int main()
{
    // 1. 动态分配内存空间
    User *ptr = (User *)malloc(sizeof (User));
   
    // 2. 判断是否分配成功
    if (ptr == NULL)
    {
        printf("内存空间分配失败！");
        return -1;
    }

    // 3. 访问（读写）动态分配的内存空间
    ptr->name = "Jack";
    ptr->score = 100;
    ptr->age = 50;

    printf("name: %s \n", ptr->name);
    printf("score: %.2lf \n", (*ptr).score);
    printf("age: %d \n", ptr->age);


    // 4. 释放动态分配的内存空间
    free(ptr);

    return 0;
}