/**********************************************************************
 * （1）编写一个Dog结构体，包含name(char *)、age(int)、weight(double)属性。
 * （2）编写一个say函数，返回字符串，方法返回信息中包含所有成员值。
 * （3）在main函数中，创建Dog结构体变量，调用say函数，将调用结果打印输出。
**********************************************************************/
#include <stdio.h>

// 定义结构体类型
struct Dog
{
    char *name;
    int age;
    double weight;
};

// 定义函数
char *say(struct Dog *dog)
{
    static char msg[100];
    // static char *msg;
    sprintf(msg, "我叫%s，今年%d岁,体重%.2lf斤\n", dog->name, dog->age, dog->weight);
    return msg;
}


int main()
{
    // 定义结构体变量 初始化赋值
    struct Dog d = {"旺财", 12, 20.5};
    struct Dog d1 = {"来福", 13, 21.5};

    // 调用函数
    printf("%s ",  say(&d));
    printf("%s ",  say(&d1));

    return 0;
}