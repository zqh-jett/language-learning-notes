#include <stdio.h>

int main()
{
    int i=9;
    while(i>=1)
    {   int j=1;
        while(j<=9-i)
        {
            printf("\t");
            j++;
        }
        j=1;
        while(j<=i)
        {
             printf("%d*%d=%2d\t", j, i, j * i);
             j++;
        }
        printf("\n");
        i--;
    }
    return 0;
}