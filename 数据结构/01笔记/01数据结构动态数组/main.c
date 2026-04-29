#include "stdio.h"
#include <stdlib.h>
#include <stdbool.h>

//定义结构体 表示动态数组
typedef struct 
{
    int *data; // 指向动态分配的数组
    int capacity; // 数组的容量
    int size; // 数组当前元素个数
}DynamicArray;

/**
 * @brief 初始化动态数组 
 * @param DynamicArray *arr 指向动态数组的指针
 * @param capacity 动态数组的初始容量
 */
void DynamicArrayInit(DynamicArray *arr, int capacity) 
{
    arr->data = (int *)malloc(capacity * sizeof(int)); // 分配内存
    arr->capacity = capacity; // 设置容量
    arr->size = 0; // 初始化元素个数为0
}
/**
 * @brief 释放动态数组 : ReleaseDynamicArray
 * @param DynamicArray * arr 
 */
void ReleaseDynamicArray(DynamicArray *arr)
{    
    //释放数组内存空间
    free(arr->data);
    //重置成员变量
    arr->data = NULL;
    arr->capacity = 0;
    arr->size = 0;
}

/**
 * @brief AdjustDynamicArray :调整动态数组容量
 * @param DynamicArray *arr 指向动态数组的指针 
 * @param int NewCapacity   新容量
 */
void AdjustDynamicArray(DynamicArray *arr, int NewCapacity)
{
   arr->data = (int *)realloc(arr->data, NewCapacity * sizeof(int));
    arr->capacity = NewCapacity;
}

/**
 * @brief GetArrayLength：获取数组长度
 * @param DynamicArray *arr 指向动态数组的指针
 * @return  arr->size   数组长度
 */

int GetArrayLength(DynamicArray *arr)
{
    return arr->size;
}

/**
 * @brief 在动态数组的指定位置插入一个元素
 * @param arr 指向动态数组的指针
 * @param index 要插入的位置索引（从0开始）
 * @param value 要插入的元素值
 * @return 1 插入成功
 * @return 0 插入失败（索引越界或内存分配失败）
 */
int ArrayInsert(DynamicArray *arr, int index, int value)
{
    //插入的位置是否在数组的范围内
    if (index > arr->size)
    {
        return 0;
    }
    //如果数组已满，则扩容
    if (arr->size == arr->capacity) 
    {
        AdjustDynamicArray(arr, arr->capacity * 2);
    }
    //从后向前遍历，依次将前面的元素赋值给后面的元素
    for(int i = arr->size; i > index; i--)
    {
        arr->data[i] = arr->data[i-1];
    }
    //给插入元素赋值新元素
    arr->data[index] =  value;
    arr->size++;

    return 1;
}

/**
 * @brief 在动态数组末尾插入一个元素
 * @param arr 指向动态数组的指针
 * @param value 要插入的整数值
 * @return int 返回操作状态码，0表示失败，1表示成功
 */
int InsertEnd(DynamicArray *arr, int value)
{
    return ArrayInsert(arr, arr->size, value);
}

void PrintfArray(DynamicArray *arr)
{
    for(int i=0; i < arr->size; i++)
    {
        printf("%d ",arr->data[i]);
    }
    printf("\n");
}

/**
 * @brief 从动态数组中删除指定位置的元素
 *
 * @param arr 指向动态数组的指针
 * @param index 要删除元素的索引位置
 * @param delete_index 用于存储被删除元素的指针，可为 NULL
 * @return int 返回操作状态码，成功返回 1，失败返回 0
 *
 * @throws 当 index 超出数组范围时返回错误
 */
bool DeleteArray(DynamicArray *arr, int index, int *delete_index)
{
    if (index >= arr->size)
    return 0;

    //保存即将被删除的元素值（如果调用者需要）
    if (delete_index != NULL) {
        *delete_index = arr->data[index];
    }
    //遍历循环，从index 开始遍历第二个元素，实现指定位置后面的所有元素前移
    for(int i=index; i<arr->size-1; i++)
    {
        arr->data[i] = arr->data[i+1];
    }
    // 长度自减
    arr->size--;
    return 1;
}

/**
 * @brief 删除动态数组的最后一个元素
 *
 * 该函数是 DeleteArray 的便捷封装，专门用于删除数组末尾的元素。
 *
 * @param arr 指向动态数组的指针
 * @param delete_index 用于存储被删除元素值的指针
 * @return bool 删除成功返回 true，失败返回 false
 */
bool SaveDeleteArray(DynamicArray *arr, int *delete_index)
{
    return DeleteArray(arr, arr->size - 1, delete_index);
}
/**
 * @brief 
 * @return 
 */
int main()
{
    DynamicArray arr1;
    int DeleteArr1;
    DynamicArrayInit(&arr1,7);

   
    printf("数组长度%d\n",GetArrayLength(&arr1));

    //在末尾追加元素
    InsertEnd(&arr1,100);
    InsertEnd(&arr1,200);
    InsertEnd(&arr1,300);
    InsertEnd(&arr1,400);
    InsertEnd(&arr1,500);
    InsertEnd(&arr1,600);
    InsertEnd(&arr1,700);
    InsertEnd(&arr1,800);

    ArrayInsert(&arr1,2,250);

    DeleteArray(&arr1,3,&DeleteArr1);

    printf("被删除的%d\n",DeleteArr1);

  printf("数组长度%d\n",GetArrayLength(&arr1));

     PrintfArray(&arr1);
    //释放动态数组
    ReleaseDynamicArray(&arr1);
   

    return 0;
}