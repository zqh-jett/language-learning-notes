/**********************************************************************
 * 创建一个int类型的变量，使用取址运算符取出其地址，并将其地址赋值给一个指针，
 * 然后分别打印变量的值、变量的地址、指针的值、指针的地址、指针指向的值。
**********************************************************************/
#include <stdio.h>

int main()
{
    // 定义int类型变量
    int num = 100;
    // 定义指针指向 num
    int *ptr = &num;
    
    

    // 打印变量的值、变量的地址
    printf("num的值: %d \n", num);
    printf("num的地址: %p \n", &num);

    // 打印指针的值、指针的地址、指针指向的值
    printf("ptr的值: %p \n", ptr);
    printf("ptr的地址: %p \n", &ptr);
    printf("ptr指向的值: %d \n", *ptr);
    printf("\n");


    printf("%zu \n", sizeof ptr);  // 8 
    printf("%zu \n", sizeof &ptr);  // 8  
    printf("%zu \n", sizeof *ptr);  // 4  

    printf("%zu \n", sizeof num);   // 4   
    printf("%zu \n", sizeof &num);   // 8 
    // printf("%zu \n", sizeof *num);    


    return 0;
}