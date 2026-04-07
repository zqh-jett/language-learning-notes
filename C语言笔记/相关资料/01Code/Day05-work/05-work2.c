/*
2. 循环，输出所有的水仙花数
*/

#include <stdio.h>

int main()
{
    int a, n1, n2, n3;
    for (a = 100; a <=999; a++)
    {
        n1 = a / 100;
        n2 = a % 100 / 10;
        n3 = a % 10;
        if(a==n1 * n1 * n1 + n2 * n2 * n2 + n3 * n3 * n3)
        {
            printf("%d\n",a);
        }
       
    }
    return 0;
}
