/*
 * @Author: mazezen
 * @Date: 2026-05-20
 * @LastEditors: mazezen
 * @LastEditTime: 2026-05-20
 * @FilePath: /practice-algorithm/hello-algo/c/chapter_stack_queue/stack_array.c
 * @Description: 栈 基于数组实现的栈
 */

#include "../utils/common.h"

#define MAX_SIZE 1000

/* 基于数组实现的栈 */
typedef struct StackArray
{
    int *data;
    int size;
} StackArray;

/* 构造函数 */
StackArray *newStackArray()
{
    StackArray *stack = malloc(sizeof(StackArray));
    stack->data = malloc(sizeof(int) * MAX_SIZE);
    stack->size = 0;
    return stack;
}

/* 析构函数 */
void delStackArray(StackArray *s)
{
    free(s->data);
    free(s);
}

/* 获取栈内元素数量 */
int size(StackArray *s)
{
    return s->size;
}

/* 判断是否为空 */
bool isEmpty(StackArray *s)
{
    return s->size == 0;
}

/* 获取栈顶元素 */
int peek(StackArray *s)
{
    if (size(s) == 0)
    {
        printf("空栈\n");
        return INT_MAX;
    }
    return s->data[size(s) - 1];
}

/* 入栈 */
void push(StackArray *s, int val)
{
    if (size(s) == MAX_SIZE)
    {
        printf("栈已满\n");
        return;
    }
    s->data[size(s)] = val;
    s->size++;
}

/* 出栈 */
int pop(StackArray *s)
{
    if (size(s) == 0)
    {
        printf("空栈\n");
        return INT_MAX;
    }
    int ouput = s->data[size(s) - 1];
    s->size--;
    return ouput;
}

int main(void)
{
    // 初始化一个栈列表
    StackArray *s = newStackArray();
    printf("init stack size: %d\n", size(s));

    // 入栈
    push(s, 10);
    push(s, 20);
    push(s, 170);
    push(s, 11);
    printArray(s->data, size(s));

    // 获取栈顶元素
    int top_val = peek(s);
    printf("栈顶元素： %d\n", top_val);

    // 出栈
    int res = pop(s);
    printf("出栈元素： %d\n", top_val);
    printArray(s->data, size(s));

    return 0;
}
