/**********************************************************************
 * scanf() 获取输入时缓冲区残留
 **********************************************************************/
#include <stdio.h>

int main()
{
    // 定义两个int类型变量
    int num1, num2;
    // 定义两个 char 类型变量
    char ch1, ch2;

    // 获取用户输入（从键盘读取，从终端读取，从stdin读取）
    printf("请输入第一个数字: ");
    scanf("%d", &num1);
    printf("请输入第二个数字: ");
    scanf("%d", &num2);

    printf("请输入第一个字符: ");
    getchar(); // 获取上次输入的换行符残留
    scanf("%c", &ch1);

    printf("请输入第二个字符: ");
    getchar(); // 获取上次输入的换行符残留
    scanf("%c", &ch2);

    // 打印变量
    printf("num1=%d \n", num1);
    printf("num2=%d \n", num2);
    printf("ch1=%c \n", ch1);
    printf("ch2=%c \n", ch2);

    return 0;
}