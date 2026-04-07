/*
循环输出小写的a-z以及大写的Z—A
*/

#include <stdio.h>

int main()
{
   /*   for(int j=97;j<=122;j++)
    {
        printf("%c\n",j);
    } */
   for(int i=90;i>=65;i--)
    {
        printf("%c\n",i);
    } 

    return 0;
}