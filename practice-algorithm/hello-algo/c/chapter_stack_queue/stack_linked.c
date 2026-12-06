/*
 * @Author: mazezen
 * @Date: 2026-05-20
 * @LastEditors: mazezen
 * @LastEditTime: 2026-05-20
 * @FilePath: /practice-algorithm/hello-algo/c/chapter_stack_queue/stack_linked.c
 * @Description: Stack 基于链表实现的栈
 */

#include "../utils/common.h"

/* 基于链表实现的栈 */
typedef struct LinkedListStack
{
    ListNode *top; // 将头节点作为栈顶
    int size;      // 栈的长度
} LinkedListStack;

/* 构造函数 */
LinkedListStack *newLinkedListStack()
{
    LinkedListStack *s = malloc(sizeof(LinkedListStack));
    s->top = NULL;
    s->size = 0;
    return s;
}

/* 析构函数 */
void delLinkedListStack(LinkedListStack *s)
{
    while (s->top)
    {
        ListNode *n = s->top->next;
        free(s->top);
        s->top = n;
    }
    free(s);
}

/* 获取栈的长度 */
int size(LinkedListStack *s)
{
    return s->size;
}

/* 判断栈是否为空 */
bool isEmpty(LinkedListStack *s)
{
    return size(s) == 0;
}

/* 入栈 */
void push(LinkedListStack *s, int val)
{
    ListNode *n = (ListNode *)malloc(sizeof(ListNode));
    n->next = s->top; // 更新新加节点指针域
    n->val = val;     // 更新新加节点数据域
    s->top = n;       // 更新栈顶
    s->size++;        // 更新栈大小
}

/* 访问栈顶元素 */
int peek(LinkedListStack *s)
{
    if (size(s) == 0)
    {
        printf("空栈\n");
        return INT_MAX;
    }
    return s->top->val;
}

/* 出栈 */
int pop(LinkedListStack *s)
{
    int val = peek(s);
    ListNode *tmp = s->top;
    s->top = s->top->next;
    // 释放内存
    free(tmp);
    s->size--;
    return val;
}

int main(void)
{
    // 初始化一个栈列表
    LinkedListStack *s = newLinkedListStack();
    printf("init stack size: %d\n", size(s));

    // 入栈
    push(s, 10);
    push(s, 20);
    push(s, 170);
    push(s, 11);
    printLinkedList(s->top);

    // 获取栈顶元素
    int top_val = peek(s);
    printf("栈顶元素： %d\n", top_val);

    // 出栈
    int res = pop(s);
    printf("出栈元素： %d\n", top_val);
    printLinkedList(s->top);

    return 0;
}
