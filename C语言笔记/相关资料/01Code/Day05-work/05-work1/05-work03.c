#include <stdio.h>

int main()
{
    int i = 1 ;
    while (i <= 9)
    {
         int j = 1;
        while (j <= 9 - i)
        {
            printf("\t");
            j++;
        }
        j = 1 ;
        while (j <= i)
        {
            printf("%d*%d=%d\t", j, i, j * i);
            j++;
        }
        printf("\n");
            i++;
    }
    return 0;
}