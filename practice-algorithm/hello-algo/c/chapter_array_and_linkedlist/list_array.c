/*
 * @Author: mazezen
 * @Date: 2026-05-20
 * @LastEditors: mazezen
 * @LastEditTime: 2026-05-20
 * @FilePath: /practice-algorithm/hello-algo/c/chapter_array_and_linkedlist/list_array.c
 * @Description: ArrayList 数组列表
 */

#include "../utils/common.h"

/* 列表类 */
typedef struct ArrayList
{
    int *arr;        // 数组 (存储列表元素)
    int capacity;    // 容量
    int size;        // 大小
    int extendRatio; // 扩容的倍数

} ArrayList;

void extendCapacity(ArrayList *list);

/* 构造函数 */
ArrayList *newArrayList()
{
    ArrayList *array_list = malloc(sizeof(ArrayList));
    array_list->capacity = 10;
    array_list->arr = (int *)malloc(sizeof(int) * array_list->capacity);
    array_list->size = 0;
    array_list->extendRatio = 2;
    return array_list;
}

/* 析构函数 */
void delArrayList(ArrayList *list)
{
    free(list->arr);
    free(list);
}

/* 获取列表大小(长度) */
int size(ArrayList *list)
{
    return list->size;
}

/* 获取列表容量 */
int capacity(ArrayList *list)
{
    return list->capacity;
}

/* 访问元素 */
int get(ArrayList *list, int index)
{
    assert(index >= 0 && index < list->size);
    return list->arr[index];
}

/* 更新元素 */
void set(ArrayList *list, int val, int index)
{
    assert(index >= 0 && index < list->size);
    list->arr[index] = val;
}

/* 在尾部添加元素 */
int append(ArrayList *list, int val)
{
    if (size(list) == capacity(list))
        extendCapacity(list); // 扩容

    list->arr[size(list)] = val;
    list->size++;
    return list->size;
}

/* 在中间插入元素 */
void insert(ArrayList *list, int val, int index)
{
    assert(index >= 0 && index < list->size);
    // 元素数量超过容量时, 触发扩容
    if (size(list) == list->capacity)
        extendCapacity(list);

    for (int i = size(list); i > index; i--)
    {
        list->arr[i] = list->arr[i - 1];
    }
    list->arr[index] = val;
    list->size++;
}

/* 移除元素 */
int removeItem(ArrayList *list, int index)
{
    assert(index >= 0 && index < list->size);
    int num = list->arr[index];
    for (int i = 0; i < size(list); i++)
    {
        list->arr[i] = list->arr[i + 1];
    }
    list->size--;
    return num;
}

/* 扩容 */
void extendCapacity(ArrayList *list)
{
    // 先分配空间
    int newCapacity = capacity(list) * list->extendRatio;
    int *extend = (int *)malloc(sizeof(int) * newCapacity);
    int *tmp = list->arr;

    // 拷贝旧数据到新数组
    for (int i = 0; i < size(list); i++)
    {
        extend[i] = tmp[i];
    }
    // 释放旧数组的空间
    free(tmp);

    // 更新数据
    list->arr = extend;
    list->capacity = newCapacity;
}

/* 将列表转换为数组 用于打印 */
int *toArray(ArrayList *list)
{
    return list->arr;
}

int main()
{
    ArrayList *my_list;
    my_list = newArrayList();

    // 打印初始化的 size 和 capacity
    printf("init size: %d, init capacity: %d\n", size(my_list), capacity(my_list));

    // 追加元素
    append(my_list, 10);
    append(my_list, 9);
    append(my_list, 22);
    printArray(toArray(my_list), size(my_list));

    // 添加元素
    insert(my_list, 11, 0);
    printArray(toArray(my_list), size(my_list));

    // 移除元素
    removeItem(my_list, 1);
    printf("after remove size: %d, after remove capacity: %d\n", size(my_list), capacity(my_list));
    printArray(toArray(my_list), size(my_list));

    return 0;
}
