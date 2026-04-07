/**********************************************************************
 * 主函数
**********************************************************************/
#include <stdio.h>

int main(int argc, char *args[])
{
    
    printf("argc: %d \n\n", argc);

    // 遍历
    for (int i = 0; i < argc; i++)
    {
        printf("%d: %s \n", i, args[i]);
    }


    return 0;
}