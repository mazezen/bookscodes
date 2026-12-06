/*
 * @Author: mazezen
 * @Date: 2026-05-20
 * @LastEditors: mazezen
 * @LastEditTime: 2026-05-20
 * @FilePath: /practice-algorithm/hello-algo/c/chapter_stack_queue/queue_array.c
 * @Description: Queue Array 队列 先进先出
 */

#include "../utils/common.h"

#define QUEUE_ARRAY_SIZE 1000 // 定义队列大小, 避免动态扩容

typedef struct QueueArray
{
    int *data;
    int size;
} QueueArray;

/* 构造函数 */
QueueArray *newQueueArray()
{
    QueueArray *q = malloc(sizeof(QueueArray));
    q->data = (int *)malloc(sizeof(int) * QUEUE_ARRAY_SIZE);
    q->size = 0;
    return q;
}

/* 析构函数 */
void *delQueueArray(QueueArray *q)
{
    free(q->data);
    free(q);
}

/* 队列大小 */
int size(QueueArray *q)
{
    return q->size;
}

/* 队列是否为空 */
bool isEmpty(QueueArray *q)
{
    return size(q) == 0;
}

/* 入队 */
void push(QueueArray *q, int val)
{
    if (size(q) == QUEUE_ARRAY_SIZE)
    {
        printf("队列已满\n");
        return;
    }

    q->data[size(q)] = val;
    q->size++;
}

/* 出队 */
int pop(QueueArray *q)
{
    if (size(q) == 0)
    {
        printf("空队列\n");
        return INT_MAX;
    }
    int res = q->data[0];
    q->size--;
    return res;
}

int main(void)
{

    // 初始化空队列
    QueueArray *q = newQueueArray();
    printf("init queue size: %d\n", size(q));
    printArray(q->data, size(q));

    // 入队
    push(q, 10);
    push(q, 10);
    push(q, 10);
    push(q, 10);
    printf("after push queue size: %d\n", size(q));
    printArray(q->data, size(q));

    // 出队
    int res = pop(q);
    printf("after pop queue size: %d\n", size(q));
    printArray(q->data, size(q));

    // 释放队列
    delQueueArray(q);
    printf("after delete queue size: %d\n", size(q));
    printArray(q->data, size(q));

    return 0;
}
