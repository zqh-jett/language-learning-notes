/**********************************************************************
 * （1）一个景区根据游人的年龄收取不同价格的门票。
 * （2）请编写游客结构体（Visitor），根据年龄段决定能够购买的门票价格并输出。
 * （3）规则：年龄>18，门票为20元，其它情况免费。
 * （4）可以循环从控制台输入名字\年龄\性别，打印信息“尊敬的XXX先生/女士，您需要支付XX元”，如果名字输入n，则退出程序。
 **********************************************************************/
#include <stdio.h>
#include <string.h>

// 定义结构体表示游客信息
struct Visitor
{
    char name[20];
    enum
    {
        MALE,
        FEMALE
    } gender;
    int age;
};

int main()
{

    // 死循环
    while (1)
    {
        // 定义结构体变量
        struct Visitor visitor;

        printf("请输入游客信息: ----------------------\n");
        printf("姓名:");
        scanf("%s", visitor.name);
        // 判断是否退出  输入的姓名字符串长度是1，且首字符是n
        if (visitor.name[0] == 'n' && strlen(visitor.name) == 1)
        {
            break;
        }

        printf("请选择性别:(男:0, 女:1)");
        scanf("%d", (int *)&visitor.gender); // 将 enum Gender * 转为 int *
        
        printf("年龄:");
        scanf("%d", &visitor.age);

        // 打印信息
        printf("尊敬的%s %s，您需要支付%.2lf元 \n\n", visitor.name, visitor.gender == FEMALE ? "女士" : "先生", visitor.age > 18 ? 20.0 : 0.0);
    }

    printf("退出！\n");

    return 0;
}