/*
 * @Author: mazezen
 * @Date: 2026-05-19
 * @LastEditors: mazezen
 * @LastEditTime: 2026-05-19
 * @FilePath: /practice-algorithm/hello-algo/c/chapter_array_and_linkedlist/linked.c
 * @Description: Linked list
 */

#include "../utils/common.h"

/* 链表结构体 */
typedef struct ListNode1
{
    int val;                // 节点值
    struct ListNode1 *next; // 指向下一个节点的引用
} ListNode1;

/* 构造函数 */
ListNode1 *newListNode1(int val)
{
    ListNode1 *node;
    node = (ListNode1 *)malloc(sizeof(ListNode1));
    node->val = val;
    node->next = NULL;
    return node;
}

/* 打印链表 */
void printListNode1(ListNode1 *node)
{
    if (node == NULL)
        return;
    while (node->next)
    {
        printf("%d ", node->val);
        node = node->next;
    }
    printf("%d\n", node->val);
}

/* 插入节点, 在节点 n0 之后插入节点 P */
void insertNode1(ListNode1 *n0, ListNode1 *p)
{
    ListNode1 *next = n0->next;
    n0->next = p;
    p->next = next;
}

/* 查找节点 */
int findNode1(ListNode1 *node, int target)
{
    int index = 0;
    if (node == NULL)
    {
        return -1;
    }

    while (node)
    {
        if (node->val == target)
            return index;

        node = node->next;
        index++;
    }

    return -1;
}

/* 访问节点 */
ListNode1 *access(ListNode1 *node, int index)
{
    for (int i = 0; i < index; i++)
    {
        if (node == NULL)
            return NULL;
        node = node->next;
    }
    return node;
}

/* 移除n0之后的某个节点 */
void removeItem(ListNode1 *node)
{
    if (!node->next)
        return;
    ListNode1 *n1 = node->next;
    ListNode1 *n2 = n1->next;
    node->next = n2;
    // 释放内存
    free(n1);
}

int main(void)
{
    // 初始化链表
    // 初始化各个节点
    ListNode1 *n0 = newListNode1(1);
    ListNode1 *n1 = newListNode1(2);
    ListNode1 *n2 = newListNode1(3);
    ListNode1 *n3 = newListNode1(4);
    // 构建各个节点间的引用
    n0->next = n1;
    n1->next = n2;
    n2->next = n3;

    // 打印链表
    printListNode1(n0);

    // 插入节点
    ListNode1 *p = newListNode1(5);
    insertNode1(n0, p);
    printListNode1(n0);

    // 查找节点
    printf("查找节点结果: %d\n", findNode1(n0, 10));
    printf("查找节点结果: %d\n", findNode1(n0, 5));

    // 访问某个节点
    ListNode1 *acc = access(n0, 2);
    printf("访问的节点值: %d\n", acc->val);

    // 移除节点
    removeItem(n0);
    printListNode1(n0);

    return 0;
}
