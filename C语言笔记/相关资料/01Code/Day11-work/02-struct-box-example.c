/***********************************************************
 * 盒子案例：
 * （1）编程创建一个Box结构体，在其中定义三个成员表示一个长方体的长、宽和高，长宽高可以通过控制台输入。
 * （2）定义一个函数获取长方体的体积（volume）。
 * （3）创建一个结构体指针，打印给定尺寸的长方体的体积。
 ***********************************************************/
#include <stdio.h>

// 定义Box结构体
struct Box
{
    double length;
    double width;
    double height;
};

// 定义函数获取指定Box的体积
double get_volume(struct Box *box)
{
    return (box->length) * (box->width) * (box->height);
}

int main()
{
    // 定义结构体变量
    struct Box box;
    // 定义结构体指向 指向box
    struct Box *box_ptr = &box;

    // 获取用户输入
    printf("请输入盒子的长度：");
    scanf("%lf", &(box_ptr->length));
    printf("请输入盒子的宽度：");
    scanf("%lf", &(box_ptr->width));
    printf("请输入盒子的高度：");
    scanf("%lf", &(box_ptr->height));

    // 计算体积
    printf("盒子的体积：%.2lf\n", get_volume(box_ptr));

    return 0;
}