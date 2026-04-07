/*
4. 请求出一个数组的最小值，并得到对应的索引。
*/
#include <stdio.h>

int main()
{
    int a[4]={45,34,23,78};
    int min=a[0];
    int min_index=0;
    
    for( int i=0;i<4;i++)
    {
        
        if(a[i]<min)
        {
            min=a[i];
            min_index=i;
        }
    }

    printf("数组的最小值:%d %d",min,min_index);
    return 0;
}