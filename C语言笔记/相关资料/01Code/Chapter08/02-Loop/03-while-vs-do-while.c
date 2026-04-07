/**********************************************************************
 * while 和 do while 的区别
**********************************************************************/
#include <stdio.h>

int main()
{
    // while
    int n = 10;
    while (n > 10)
    {
        printf("%d \n", n);
        n++;
    }

    // do while
    n = 10;
    do
    {
        printf("%d \n", n);
        n++;
    } while (n > 10);

    return 0;
}