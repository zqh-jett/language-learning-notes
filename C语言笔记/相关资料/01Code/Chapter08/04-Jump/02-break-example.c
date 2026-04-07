/**********************************************************************
 * break 应用案例
 **********************************************************************/
#include <stdio.h>

int main()
{
    // 计数循环 输出10次 "我第n天吃了n个韭菜馅的包子"。  ------------------------
    int count = 0;
    while (1)
    {
        printf("我第%d天吃了%d个韭菜馅的包子 \n", count, count);

        if (count == 9)
        {
            break;
        }

        count++;
    }
    printf("\n\n");

    // 非计数循环 实现需求：输入6位数密码，直到密码匹配成功结束循环。
    /* // 定义变量存储正确的密码
    int true_pwd = 123456;
    // 定义变了用于获取用户输入
    int input_pwd = 0;

    while (1)
    {
        printf("请输入6位数字密码：");
        scanf("%d", &input_pwd);

        if (true_pwd == input_pwd)
        {
            printf("登录成功！");
            break;
        }
    }
 */
    // 打印最大的水仙花数
    for (int num = 999; num >= 100; num--)
    {
        // 分配取出百位、十位、个位的数字
        int n1 = num / 100;
        int n2 = num % 100 / 10;
        int n3 = num % 10;
        // 判断
        if (n1 * n1 * n1 + n2 * n2 * n2 + n3 * n3 * n3 == num)
        {
            printf("%d ", num);
            break;
        }
    }

    return 0;
}