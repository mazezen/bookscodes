/*
 * @Author: mazezen
 * @Date: 2026-05-19
 * @LastEditors: mazezen
 * @LastEditTime: 2026-05-19
 * @FilePath: /practice-algorithm/hello-algo/c/chapter_array_and_linkedlist/array.c
 * @Description: array
 */

#include "../utils/common.h"

/* 随机访问数组内的任意元素 */
int randomAccess(int *arr, int size)
{
    // 在区间[0, size) 中随机抽取一个数字
    // int randomIndex = rand() % size;
    int randomIndex = arc4random_uniform(size);
    // 返回随机访问的元素
    return arr[randomIndex];
}

/* 指定位置插入元素 */
void insert(int *arr, int size, int element, int pos)
{
    // 把索引 pos 以及之后的元素向后移动一个位置
    for (int i = size - 1; i > pos; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[pos] = element;
}

/* 删除指定位置的元素 */
void del(int *arr, int size, int pos)
{
    // 把索引 pos 以及自前的元素向前移动一位
    for (int i = pos; i < size - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
}

/* 遍历数组 */
void printArr(int *arrary, int size)
{
    if (size == 0 || arrary == NULL)
    {
        printf("[]");
        return;
    }

    printf("[");
    for (int i = 0; i < size; i++)
    {
        printf("%d, ", i);
    }
    printf("%d]\n", arrary[size - 1]);
}

/* 查找元素是否存在, 不存在返回 -1. 存在返回元素对应的索引下标 */
int find(int *arr, int size, int target)
{
    if (arr == NULL || size == 0)
        return -1;

    for (int i = 0; i < size; i++)
    {
        if (target == arr[i])
            return i;
    }

    return -1;
}

/* 扩容数组 */
int *extendArr(int *nums, int size, int enlarge)
{
    // 开辟 size + enlarge 大小,新的内存空间
    int *res = (int *)malloc(sizeof(int) * (size + enlarge));
    // 将原数组的内容拷贝到新数组
    for (int i = 0; i < size; i++)
    {
        res[i] = nums[i];
    }

    // 初始化扩展后的空间
    for (int i = size; i < size + enlarge; i++)
    {
        res[i] = 0;
    }

    return res;
}

int main()
{
    /* 初始化数组 */
    int arr[5] = {0};
    int nums[5] = {1, 3, 2, 5, 4};
    int size = sizeof(nums) / sizeof(int);

    // 打印初始化数组
    printArray(arr, size);
    printArray(nums, size);

    // 随机访问
    printf("random access element: %d\n", randomAccess(nums, size));

    // 在数组 索引 1的位置插入元素 8
    insert(nums, size, 8, 1);
    printArray(nums, sizeof(nums) / sizeof(int));

    // 删除指定位置的索引
    del(nums, sizeof(nums) / sizeof(int), 1);
    printArray(nums, sizeof(nums) / sizeof(int));

    // 遍历打印数组
    printArr(nums, sizeof(nums) / sizeof(int));

    // 查找元素是否存在
    printArray(nums, sizeof(nums) / sizeof(int));
    printf("查找的结果: %d\n", find(nums, sizeof(nums) / sizeof(int), 3));
    printf("查找的结果: %d\n", find(nums, sizeof(nums) / sizeof(int), 5));
    printf("查找的结果: %d\n", find(nums, sizeof(nums) / sizeof(int), 10));

    // 扩展数组
    int nums_size = sizeof(nums) / sizeof(int);
    printf("nums_size = %d\n", nums_size);
    int enlarge = 5;
    int *res1 = extendArr(nums, nums_size, nums_size + enlarge);
    printArray(res1, nums_size + enlarge);

    return 0;
}
