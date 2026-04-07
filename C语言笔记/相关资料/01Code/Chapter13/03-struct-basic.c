/**********************************************************************
 * 结构体
 **********************************************************************/
#include <stdio.h>
#include <string.h>

// 定义枚举类型
// enum Gender
// {
//     MALE,
//     FEMALE,
//     ELSE
// };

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

int main()
{
    // 根据结构体类型定义结构体变量
    struct Student stu1;
    // 先定义结构体变量，对成员挨个初始化赋值， 使用 . 运算符
    stu1.id = 1001;
    stu1.name = "曹操";
    stu1.gender = MALE;
    stu1.age = 48;
    stu1.score = 28;
    // stu1.address = "上海";   // 错误
    strcpy(stu1.address, "上海");


    // 定义结构体变量并初始化赋值
    struct Student stu2 = {1002, "刘备", ELSE, 45, 98, "成都"};

    // 打印学生信息
    printStuInfo(stu1);
    printStuInfo(stu2);
    printf("\n");


    // ---------------------------------------------------
    // 定义数组，数组元素都是 struct Student 类型
    struct Student stus[3] = {
        {1003, "关羽", ELSE, 45, 98, "成都"},
        {1004, "张飞", ELSE, 45, 98, "成都"},
        {1005, "孙权", FEMALE, 25, 18, "南京"}
    };

    // 遍历并打印数组信息
    for (int i = 0; i < 3; i++)
    {
        printStuInfo(stus[i]);
    }

    return 0;
}