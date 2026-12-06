/*
 * @Author: mazezen
 * @Date: 2026-05-20
 * @LastEditors: mazezen
 * @LastEditTime: 2026-05-20
 * @FilePath: /practice-algorithm/hello-algo/c/chapter_stack_queue/queue_linkedlist.c
 * @Description: Queue Linkedlist 基于链表实现的队列
 */

#include "../utils/common.h"

typedef struct QueueLinkedList
{
    ListNode *front, *rear;
    int queSize;
} QueueLinkedList;

/* 构造函数 */
QueueLinkedList *newQueueLinkedList()
{
    QueueLinkedList *queue = (QueueLinkedList *)malloc(sizeof(QueueLinkedList));
    queue->front = NULL;
    queue->rear = NULL;
    queue->queSize = 0;
    return queue;
}

/* 析构函数 */
void delQueueLinkedList(QueueLinkedList *queue)
{
    // 释放所有节点
    while (queue->front != NULL)
    {
        ListNode *tmp = queue->front;
        queue->front = queue->front->next;
        free(tmp);
    }
    /* 释放 queue 结构体内存占用 */
    free(queue);
}

/* 获取队列的长度 */
int size(QueueLinkedList *queue)
{
    return queue->queSize;
}

/* 判断队列是否为空 */
bool isEmpty(QueueLinkedList *queue)
{
    return (size(queue) == 0);
}

/* 入队 */
void push(QueueLinkedList *queue, int val)
{
    ListNode *node = newListNode(val);
    // 判断队列是否为空
    if (queue->front == NULL)
    {
        // 如果是空队列则队首和队尾都是 node
        queue->front = node;
        queue->rear = node;
    }
    else
    {
        // 如果队列不是空的, 则追加到队尾节点
        queue->rear->next = node;
        queue->rear = node;
    }

    queue->queSize++;
}

/* 访问队首节点 */
int peek(QueueLinkedList *queue)
{
    if (queue->front == NULL)
    {
        printf("空队列\n");
        return INT_MAX;
    }

    return queue->front->val;
}

/* 弹出队首 */
int pop(QueueLinkedList *queue)
{
    assert(size(queue) && queue->front);
    int res = peek(queue);
    ListNode *tmp = queue->front;
    queue->front = queue->front->next;
    free(tmp);
    queue->queSize--;
    return res;
}

/* 打印队列 */
void printLinkedListQueue(QueueLinkedList *queue)
{
    int *arr = malloc(sizeof(int) * size(queue));
    int i;
    ListNode *node;
    for (i = 0, node = queue->front; i < size(queue); i++)
    {
        arr[i] = node->val;
        node = node->next;
    }
    printArray(arr, size(queue));
    free(arr);
}

int main(void)
{
    // 初始话空队列
    QueueLinkedList *queue = newQueueLinkedList();
    printf("init queue linked list size: %d\n", size(queue));

    // 入队
    push(queue, 10);
    push(queue, 20);
    push(queue, 30);
    printf("after push size: %d\n", size(queue));
    printLinkedListQueue(queue);

    // 访问队首元素
    int res = peek(queue);
    printf("left queue: %d\n", res);

    // 出队
    int pop_res = pop(queue);
    printf("pop queue: %d\n", pop_res);

    return 0;
}
