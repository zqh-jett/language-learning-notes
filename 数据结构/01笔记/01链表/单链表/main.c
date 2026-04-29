#include "stdio.h"
#include <stdlib.h>

// 节点中存储的数据的类型
typedef int element_t;  

// 定义结构体 表示节点
typedef struct Node
{
    element_t data;         //节点的数据
    struct Node * next;     //下一个节点的地址
}Node;

// 定义结构 表示整个链表
typedef struct 
{
    Node *head;     //第一个节点的地址
    size_t length;  //链表的长度

}LinkedList;

/**
 * @brief 初始化链表
 * @param list 
 */
void LinkedListInit(LinkedList *list)
{
    list->head = NULL;
    list->length=0;
}

/**
 * @brief 返回链表的长度
 * @param list 
 * @return list->length
 */
int GetListlength(LinkedList *list)
{
    return list->length;
}

/**
 * @brief 在链表的指定位置插入元素
 *
 * @param list 目标链表指针
 * @param index 插入位置的下标（从0开始）
 * @param element 待插入的元素值
 * @return int 返回状态码，成功返回1，失败返回0
 *
 * @note 如果下标超出有效范围，插入操作将失败
 */
int InsertList(LinkedList *list, size_t index, element_t element)
{
    // 如果下标不在合理范围内
    if(index > list->length)
    return 0;
    //分配内存空间
    Node *New_Node = (Node*)malloc(sizeof(Node));
    //设置新节点的数据值
    New_Node->data = element;
    //判断插入节点的位置
    if(index == 0)      //插入的位置是最前面
    {
        New_Node->next = list->head;

        list->head = New_Node;      
    }
    else                //不是最前面
    {
        // 定义一个节点默认指向第一个节点的
        Node * prev_node = list->head;
        // 找出插入位置的上一个节点
        for(int i = 0 ; i < index-1; i++)
        {
            prev_node = prev_node->next;
        }
        // 插入新节点 想让新节点指向下一个节点
        New_Node->next = prev_node ->next;
        // 上个节点指向新节点
        prev_node->next = New_Node;
    }
    list->length++;
    return 1;
}

/**
 * @brief 在末尾插入节点
 * @param list ：链表
 * @param element ；新节点的数据
 * @return 1成功 0失败
 */
int IsertListEnd(LinkedList *list , element_t element)
{
    return InsertList(list , list->length,element);

}

/**
 * @brief 打印链表数据
 * @param list 
 */
void PrintListData(const LinkedList *list)
{
    Node * Current_Node = list->head;
    printf("链表的数据：");
    while(Current_Node != NULL)
    {
        printf(" %d ",Current_Node->data);
        Current_Node = Current_Node->next;
    }
    printf("\n");
}

/**
 * @brief 返回指定位置的上一个节点
 * @param list 
 * @param index 
 * @return Node * 指定位置的上一个节点的地址
 */
Node * GetPreNode(LinkedList *list , size_t index)
{
    // 定义一个节点默认指向第一个节点的
    Node * prev_node = list->head;
    // 找出插入位置的上一个节点
     for(int i = 1 ; i < index; i++)
    {
            prev_node = prev_node->next;
     }
     return prev_node ;
}

/**
 * @brief 删除节点的数据
 * @param list 要删除节点的列表
 * @param index 要删除节点的位置
 * @param *de_element 用于存储被删除节点的数据值 
 * @return 
 */
int DeleteList(LinkedList *list,size_t index,element_t * de_element)
{
    // 如果下标不在合理范围内
    if(index > list->length)
    return 0;
    //分配内存空间
    Node *Detet_Node = NULL;
 
    //判断插入节点的位置
    if(index == 0)      //删除的位置是最前面
    {
        Detet_Node = list->head;
        list->head = list->head->next;      
    }
    else                //不是最前面
    {
        // 定义一个节点默认指向第一个节点的
        Node * prev_node = GetPreNode(list,index);
        //存储要删除节点的地址
        Detet_Node = prev_node->next;
        //跳过要删除的节点
        prev_node->next = prev_node->next->next;
    }

    //存储被删除节点的数据
    *de_element = Detet_Node->data;
    // 释放被删除的节点的内存
    free(Detet_Node);

    list->length--;
    return 1;
}

/**
 * @brief 删除链表末尾的元素
 *
 * @param list 指向链表的指针
 * @param de_element 指向用于存储被删除元素的指针
 * @return int 返回操作状态码，成功返回 0，失败返回非零值
 */
int DeleteListEnd(LinkedList *list, element_t *de_element)
{
    return DeleteList(list, list->length - 1, de_element);
}

/**
 * @brief 释放链表的所有节点内存
 * @param list 指向链表结构体的指针，包含链表头节点信息
 * @note 调用后链表将无法再被使用，需要重新初始化
 * @warning 调用前确保链表指针有效
 */
void ReleaseList(LinkedList *list)
{
    Node *Current_Node = list->head;

    while(Current_Node != NULL)
    {
    //   临时存储即将被释放的节点
        Node *free_node = Current_Node;
        Current_Node = Current_Node->next;
        free(free_node);
    }
}

/**
 * @brief 获取链表中指定索引位置的节点值
 *
 * @param list 目标链表指针
 * @param index 要获取的节点索引（从0开始）
 * @param element 用于接收节点值的指针
 * @return int 成功返回1，索引越界返回0
 */
int GetNodeValue(LinkedList *list, size_t index, element_t *element)
{
    if (index >= list->length)
        return 0;

    Node *current_node = list->head;
    for (size_t i = 0; i < index; i++)
    {
        current_node = current_node->next;
    }
    *element = current_node->data;
    return 1;
}



/**
 * @brief 设置链表中指定位置节点的值
 *
 * @param list 指向链表的指针
 * @param index 要设置的节点索引（从0开始）
 * @param new_value 要设置的新值
 * @return int 成功返回1，失败返回0
 *
 * @note 如果索引超出链表长度范围，操作失败
 */
int SetNodeValue(LinkedList *list, size_t index, element_t new_value)
{
    if (index >= list->length)
        return 0;

    Node *prev_node = GetPreNode(list,index);
    prev_node->next->data = new_value;

    return 1;
}

int main()
{

    LinkedList L1;

    LinkedListInit(&L1);
    printf("链表的长度 %d \n",GetListlength(&L1));

    IsertListEnd(&L1,100);
    IsertListEnd(&L1,200);
    IsertListEnd(&L1,300);
    IsertListEnd(&L1,400);

    printf("链表的长度 %d \n",GetListlength(&L1));

    InsertList(&L1,0,40);
    InsertList(&L1,2,900);
    
    printf("链表的长度 %d \n",GetListlength(&L1));

    printf("遍历");
    PrintListData(&L1);

    element_t dedata;
    DeleteListEnd(&L1, &dedata);
    printf("%d 被删除了\n", dedata);

    DeleteList(&L1, 0, &dedata);
    printf("%d 被删除了\n", dedata);

    PrintListData(&L1);

    // 修改索引1的值
    element_t val;
    GetNodeValue(&L1, 1, &val);
    printf("获取的数据 %d \n", val);
    SetNodeValue(&L1, 1, val*2);
    PrintListData(&L1);


    //释放链表的内存
    ReleaseList(&L1);



    return 0;
}