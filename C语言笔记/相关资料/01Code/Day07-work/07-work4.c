/*
4. 定义函数，传入数组和数组长度，返回数组中所有元素之和
*/

#include <stdio.h>

// 函数计算数组中所有元素的和
int sumArray(int arr[], int length) {
    int sum = 0;
    for (int i = 0; i < length; i++) {
        sum += arr[i]; // 累加每个元素
    }
    return sum;
}

int main() {
    int numbers[] = {1, 2, 3, 4, 5}; 
    int length = sizeof(numbers) / sizeof(numbers[0]); // 计算数组长度
    int total = sumArray(numbers, length); // 调用函数计算和
    printf("数组元素之和是：%d\n", total);
    return 0;
}
