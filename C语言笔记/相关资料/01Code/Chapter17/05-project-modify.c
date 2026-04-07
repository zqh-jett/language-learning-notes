/**********************************************************************
 * 修改客户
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

/**
 * @brief 执行删除，从数组中删除元素
 *
 * @param index 要删除元素的下标
 * @return bool 1表示删除成功 0表示删除失败
 */
bool delete_exec(unsigned int index);

/**
 * @brief 删除界面
 */
void delete(void);

/**
 * @brief 执行修改
 *
 * @param index 要修改元素的下标
 * @return bool 1表示修改成功 0表示删除失败
 */
bool modify_exec(unsigned int index);

/**
 * @brief 修改界面
 */
void modify(void);

int main()
{
    // 定义变量标记是否继续循环
    bool loop = true;
    // 输入确认
    char ch;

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
            modify();
            break;
        case 3:
            delete ();
            break;
        case 4:
            list();
            break;
        case 5:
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

/**
 * @brief 执行删除，从数组中删除元素
 *
 * @param index 要删除元素的下标
 * @return bool 1表示删除成功 0表示删除失败
 */
bool delete_exec(unsigned int index)
{
    // 如果下标不在合理范围内，删除失败
    if (index >= count)
    {
        return false;
    }

    // 删除下标是 index 的元素
    for (unsigned int i = index; i < count - 1; i++)
    {
        // 后面的元素覆盖前面的元素
        customers[i] = customers[i + 1];
        // 编号-1
        customers[i].id--;
    }

    // 计数自减
    count--;
    return true;
}

/**
 * @brief 删除界面
 */
void delete(void)
{
    printf("\n----------------------删除客户-----------------------------");
    // 获取要删除的编号
    int id;
    printf("\n输入要删除客户的编号(-1退出): ");
    scanf("%d", &id);
    if (id == -1)
    {
        printf("\n退出删除! ");
        return;
    }

    // 确认是否删除
    char ch;
    printf("\n确认是否删除(Y或N): ");
    getchar();
    scanf("%c", &ch);
    // 既不是Y也不是y，就退出删除操作
    if (ch != 'Y' && ch != 'y')
    {
        printf("\n退出删除! ");
        return;
    }

    // 执行删除
    if (delete_exec((unsigned int)(id - 1)))
    {
        printf("\n删除成功!");
    }
    else
    {
        printf("\n删除失败!");
    }
}

/**
 * @brief 执行修改
 *
 * @param index 要修改元素的下标
 * @return bool 1表示修改成功 0表示修改失败
 */
bool modify_exec(unsigned int index)
{
    // 如果下标不在合理范围内，修改失败
    if (index >= count)
    {
        return false;
    }

    // 定义字符数组，获取用户输入
    char buffer[40];

    // 修改姓名  --------------------------------
    printf("姓名(%s):", customers[index].name);
    getchar(); // 获取缓冲区换行残留
    fgets(buffer, sizeof buffer, stdin);
    // 如果用户输入的不是换行，进行修改
    if (buffer[0] != '\n')
    {
        sscanf(buffer, "%s", customers[index].name);
    }

    // 修改性别  --------------------------------
    printf("性别(%s):", customers[index].gender ? "女1" : "男0");
    fgets(buffer, sizeof buffer, stdin);
    // 如果用户输入的不是换行，进行修改
    if (buffer[0] != '\n')
    {
        sscanf(buffer, "%d", (int *)&customers[index].gender);
    }

    // 修改年龄  --------------------------------
    printf("年龄(%d):", customers[index].age);
    fgets(buffer, sizeof buffer, stdin);
    // 如果用户输入的不是换行，进行修改
    if (buffer[0] != '\n')
    {
        sscanf(buffer, "%d", &customers[index].age);
    }

    // 修改电话  --------------------------------
    printf("电话(%s):", customers[index].phone);
    fgets(buffer, sizeof buffer, stdin);
    // 如果用户输入的不是换行，进行修改
    if (buffer[0] != '\n')
    {
        sscanf(buffer, "%s", customers[index].phone);
    }

    // 修改邮箱 --------------------------------
    printf("邮箱(%s):", customers[index].email);
    fgets(buffer, sizeof buffer, stdin);
    // 如果用户输入的不是换行，进行修改
    if (buffer[0] != '\n')
    {
        sscanf(buffer, "%s", customers[index].email);
    }
    return true;
}

/**
 * @brief 修改界面
 */
void modify(void)
{
    printf("\n----------------------修改客户-----------------------------");
    // 获取要修改的编号
    int id;
    printf("\n输入要修改客户的编号(-1退出): ");
    scanf("%d", &id);
    if (id == -1)
    {
        printf("\n退出修改! ");
        return;
    }

    // 执行修改
    if (modify_exec((unsigned int)(id - 1)))
    {
        printf("\n修改成功!");
    }
    else
    {
        printf("\n修改失败!");
    }
}