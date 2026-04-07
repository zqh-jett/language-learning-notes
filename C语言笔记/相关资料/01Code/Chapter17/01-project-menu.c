/**********************************************************************
 * 主菜单
**********************************************************************/
#include <stdio.h>
#include <stdbool.h>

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
                printf("\n添加客户");
                break;
            case 2:
                printf("\n修改客户");
                break;
            case 3:
                printf("\n删除客户");
                break;
            case 4:
                printf("\n客户列表");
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