/*
 求出1-1/2+1/3-1/4…..1/100的和
*/
#include <stdio.h>

int main()
{
    int i;
    double sum=0;

    for (i = 1; i <= 100; i++)
    {

        if (i % 2 == 0)
        {
            sum -= 1.0 / i;
        }
        else
        {
            sum += 1.0 / i;
        }
    }

    printf("%lf\n", sum);

    return 0;
}
