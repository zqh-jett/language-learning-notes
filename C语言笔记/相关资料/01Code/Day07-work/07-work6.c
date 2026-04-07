/*
 */

/**
 * @file 07-work6.c
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2024-09-18
 * 
 * @copyright Copyright (c) 2024
 * 
 */
#include <stdio.h>

double price = 200.0;

void test01()
{
     printf("%.2f \n", price);
}

void test02()
{
    price = 250.0;
    printf("%.2f \n", price);
}

// main函数
int main()
{
    printf("main price=%.2f \n", price);
    test01();
    test02();
    test01();

    return 0;
}