/**********************************************************************
 *  * 访问数组元素
    * 1. 修改其中某个元素的值
    * 2. 通过下标读取指定元素的值
    * 3. 访问越界
    * 4. 计算数组的长度
    * 5. 遍历数组
**********************************************************************/
#include <stdio.h>


int main()
{
    // 定义数组
    int nums[] = {10,20,30,40,50,60,70,80,90,100};
   
    // 1. 修改其中某个元素的值
    nums[4] = 500;
    nums[9]++;

    // 2. 通过下标读取指定元素的值
    printf("第一个元素的值：%d \n", nums[0]);
    printf("第五个元素和最后一个元素的和：%d \n", nums[4] + nums[9]);
    printf("\n");

    // 3. 访问越界
    printf("下标10：%d \n", nums[10]);
    printf("下标11：%d \n", nums[11]);
    printf("\n");

    // 4. 计算数组的长度
    printf("nums的存储空间大小：%zu 字节\n", sizeof nums);
    printf("nums的存储空间大小：%zu 字节\n", sizeof (int [10]));
    // 计算数组长度： 总的存储空间大小 / 单个元素的存储空间大小
    // int len = sizeof nums / sizeof nums[0];
    int len = sizeof nums / sizeof (int);
    printf("数组nums长度：%d \n", len);    

    // 5. 遍历数组  将数组元素一个一个的取出来 并计算所有元素的和
    int sum = 0;
    for (int i = 0; i < len; i++)
    {
        printf("%d \n", nums[i]);
        sum += nums[i];
    }
    printf("所有元素的和：%d \n", sum);
    return 0;
}