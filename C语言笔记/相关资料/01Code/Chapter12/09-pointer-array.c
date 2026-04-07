/**********************************************************************
 * 指针数组
 * 是个数组，每个元素都是地址（指针）
**********************************************************************/
#include <stdio.h>

int main()
{
    // 定义三个变量
    int num1 = 100, num2 = 200, num3 = 300;
    // 定义指针数组，存储三个变量的地址
    int *ptr_arr[3] = {&num1, &num2, &num3};

    // 遍历指针数组
    for (int i = 0; i < 3; i++)
    {
        printf("下标:%d; 元素地址:%p;  元素值:%p;  元素指向的值:%d \n", i, &ptr_arr[i], ptr_arr[i], *ptr_arr[i]);
    }
    printf("数组ptr_arr所使用的内存空间：%zu \n", sizeof ptr_arr);


    // ---------------------------------------------------------------------
    // 定义二维数组
    // char msg[3][7] = {
    //     "xiaoma",
    //     "xiaolu",
    //     "xiaoqi"
    // };

    // 将多个城市名称保存到一个数组中
    char city1[] = "Beijing";
    char city2[] = "Shanghai";
    char city3[] = "Bayinguolemeng";
    char city4[] = "Xian";

    // 定义数组  字符串名就表示首字符地址， 首字符地址就可以代表整个字符串（首元素地址代表整个数组）
    char *citys[4] = {city1, city2, city3, city4};

    // 遍历
    for (int i = 0; i < 4; i++)
    {
        printf("%s \n", citys[i]);
    }
    printf("citys的内存空间大小：%zu \n", sizeof citys);



    return 0;
}