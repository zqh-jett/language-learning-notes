/**********************************************************************
 * 客户列表
 **********************************************************************/
#include <stdio.h>
#include <stdbool.h>

// 该管理系统最大的客户容量
#define CAPACITY 100

// 定义结构体 表示一个客户信息
typedef struct
{
    unsigned int id; // 编号
    char name[20];   // 姓名
    enum
    {
        MALE,
        FEMALE
    } gender;       // 性别
    int age;        // 年龄
    char phone[12]; // 电话
    char email[40]; // 邮箱
} Customer;

// 定义数组存储所有的客户信息
Customer customers[CAPACITY];

// 定义变量记录已添加的客户个数
unsigned int count = 0;

/**
 * @brief 添加客户
 */
void add(void);

/**
 * @brief 客户列表
 */
void list(void);

int main()
{
    // 定义变量标记是否继续循环
    bool loop = true;

    // 循环
    while (loop)
    {
        printf("\n----------------------客户信息管理系统-----------------------------");
        printf("\n                      1 添加客户");
        printf("\n                      2 修改客户");
        printf("\n                      3 删除客户");
        printf("\n                      4 客户列表");
        printf("\n                      5 退出");

        // 获取用户选择
        int select = 0;
        printf("请选择(1-5): ");
        scanf("%d", &select);

        // 根据用户判断
        switch (select)
        {
        case 1:
            add();
            break;
        case 2:
            printf("\n修改客户");
            break;
        case 3:
            printf("\n删除客户");
            break;
        case 4:
            list();
            break;
        case 5:
            // 输入确认
            char ch;
            printf("请确认是否退出(Y或N):");
            getchar(); // 获取残留的换行
            scanf("%c", &ch);
            // 退出判断
            if (ch == 'Y' || ch == 'y')
            {
                loop = false;
            }
            break;
        }
    }
    printf("退出! ");

    return 0;
}

/**
 * @brief 添加客户
 */
void add(void)
{
    printf("\n----------------------添加客户-----------------------------");
    // 设置编号
    customers[count].id = count + 1;
    // 输入姓名
    printf("\n姓名: ");
    scanf("%s", customers[count].name);
    // 选择性别
    printf("\n性别(男0,女1):");
    scanf("%d", (int *)&customers[count].gender);
    // 输入年龄
    printf("\n年龄: ");
    scanf("%d", &customers[count].age);
    // 输入电话
    printf("\n电话: ");
    scanf("%s", customers[count].phone);
    // 输入邮箱
    printf("\n邮箱: ");
    scanf("%s", customers[count].email);
    // 计数自增
    count++;
    // 打印
    printf("\n添加成功! ");
}

/**
 * @brief 客户列表
 */
void list(void)
{
    printf("\n----------------------客户信息管理系统-----------------------------");
    printf("\n编号\t姓名\t性别\t年龄\t电话\t邮箱");
    // 遍历
    for (unsigned int i = 0; i < count; i++)
    {
        printf("\n%d\t%s\t%s\t%d\t%s\t%s", customers[i].id, customers[i].name, customers[i].gender ? "女" : "男", customers[i].age, customers[i].phone, customers[i].email);
    }
}