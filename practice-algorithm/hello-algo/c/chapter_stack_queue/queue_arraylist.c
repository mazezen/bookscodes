/*
 * @Author: mazezen
 * @Date: 2026-05-20
 * @LastEditors: mazezen
 * @LastEditTime: 2026-05-20
 * @FilePath: /practice-algorithm/hello-algo/c/chapter_stack_queue/queue_arraylist.c
 * @Description: 基于数组实现的队列
 */

#include "../utils/common.h"

/* 基于环形数组实现的队列 */
typedef struct QueueArrayList
{
    int *data;    // 用于存储队列元素的数组
    int front;    // 队首指针, 指向队首元素
    int que_size; // 当前队列的元素数量
    int que_cap;  // 队列容量
} QueueArrayList;

/* 构造函数 */
QueueArrayList *newQueueArrayList(int capacity)
{
    QueueArrayList *queue = (QueueArrayList *)malloc(sizeof(QueueArrayList));
    // 初始化数组
    queue->que_cap = capacity;
    queue->data = (int *)malloc(sizeof(int) * queue->que_cap);
    queue->front = queue->que_size = 0;
    return queue;
}

/* 析构函数 */
void delQueueArrayList(QueueArrayList *queue)
{
    free(queue->data);
    free(queue);
}

/* 获取队列的容量 */
int capacity(QueueArrayList *queue)
{
    return queue->que_cap;
}

/* 获取队列的长度 */
int size(QueueArrayList *queue)
{
    return queue->que_size;
}

/* 判断队列是否为空 */
bool isEmpty(QueueArrayList *queue)
{
    return (size(queue) == 0);
}

/* 访问队首元素 */
int peek(QueueArrayList *queue)
{
    assert(size(queue) != 0);
    return queue->data[queue->front];
}

/* 入队 */
void push(QueueArrayList *queue, int val)
{
    if (size(queue) == capacity(queue))
    {
        printf("队列已满\r\n");
        return;
    }
    // 计算队尾指针, 指向队尾索引+1
    // 通过取余操作 实现 rear 越过数组尾部后回到头部
    int rear = (queue->front + queue->que_size) % queue->que_cap;
    queue->data[rear] = val;
    queue->que_size++;
}

/* 出队 */
int pop(QueueArrayList *queue)
{
    int res = peek(queue);
    // 队首指针向后移动一位, 若越过尾部, 则返回数组头部
    queue->front = (queue->front + 1) % queue->que_cap;
    queue->que_size--;
    return res;
}

/* 返回数组用于打印 */
int *toArray(QueueArrayList *queue, int *que_size)
{
    *que_size = queue->que_size;
    int *res = (int *)calloc(queue->que_size, sizeof(int));
    int j = queue->front;
    for (int i = 0; i < queue->que_size; i++)
    {
        res[i] = queue->data[j % queue->que_cap];
        j++;
    }
    return res;
}

int main(void)
{
    // 初始话空队列
    QueueArrayList *queue = newQueueArrayList(100);
    printf("init queue linked list size: %d capacity: %d\n", size(queue), capacity(queue));

    // 入队
    push(queue, 10);
    push(queue, 20);
    push(queue, 30);
    printf("after push size: %d  capacity: %d\n", size(queue), capacity(queue));
    printArray(toArray(queue, &queue->que_size), queue->que_size);

    // 访问队首元素
    int res = peek(queue);
    printf("left queue: %d\n", res);

    // 出队
    int pop_res = pop(queue);
    printf("pop queue: %d\n", pop_res);

    return 0;
}
