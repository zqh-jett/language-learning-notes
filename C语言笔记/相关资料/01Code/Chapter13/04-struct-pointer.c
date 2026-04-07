/**********************************************************************
 * 结构体指针
 **********************************************************************/
#include <stdio.h>
#include <string.h>

// 定义结构体类型 描述学生信息(学号、姓名、性别、年龄、成绩、地址)
struct Student
{
    int id;                 // 学号
    char *name;             // 姓名
    enum
    {
        MALE,
        FEMALE,
        ELSE
    } gender;               // 性别
    int age;                // 年龄
    double score;           // 成绩
    char address[40];       // 地址
};

// 定义函数 打印学生信息
void printStuInfo(struct Student stu)
{
    // 处理性别信息
    char *gender = NULL;
    switch (stu.gender)
    {
        case MALE: gender = "男"; break;
        case FEMALE: gender = "女"; break;
        case ELSE: gender = "其他"; break;
    }
    // 打印
    printf("学号:%d, 姓名:%s, 性别:%s, 年龄:%d, 成绩:%.2lf, 地址:%s \n", stu.id, stu.name, gender, stu.age, stu.score, stu.address);
}

// 定义函数让年龄增长
void addStuAge(struct Student *stu)
{   
    stu->age++;
}

int main()
{
    // 定义结构体变量并初始化赋值
    struct Student stu = {1002, "刘备", ELSE, 45, 98, "成都"};

    // 定义结构体指针指向 stu
    struct Student *stu_ptr = &stu;

    // 使用结构体指针
    printf("姓名：%s \n", stu.name);
    printf("姓名：%s \n", (*stu_ptr).name);
    printf("姓名：%s \n", stu_ptr->name);       // ->是语法糖  *(stu_ptr).name

    // 调用函数
    addStuAge(&stu);
    addStuAge(stu_ptr);

    // 打印
    printStuInfo(stu);

    return 0;
}