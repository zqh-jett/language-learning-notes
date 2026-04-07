#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

// 节点中存储的数据的类型
typedef int element_t;

// 定义结构体 表示节点
typedef struct node
{
    element_t data;    // 节点的数据
    struct node *next; // 下一个节点的地址
} Node;

// 定义结构体 表示整个链表
typedef struct
{
    Node *head;    // 第一个节点的地址
    size_t length; // 链表长度，节点的个数
} LinkedList;


Node *getPrevNode(LinkedList *list, size_t index)
{
    // 定义指针默认指向第一个节点
    Node *prev_node = list->head;
    // 向后数，数出插入位置的上个节点
    for (size_t i = 1; i < index; i++)
    {
        prev_node = prev_node->next;
    }
    // 返回
    return prev_node;
}

int main()
{
    // 声明链表
    LinkedList ll;
    // 初始化链表
    initLinkedList(&ll);
    printf("链表长度：%zu \n\n\n", getLength(&ll));
}
