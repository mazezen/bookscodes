/*
 * @Author: mazezen
 * @Date: 2026-05-18
 * @LastEditors: mazezen
 * @LastEditTime: 2026-05-19
 * @FilePath: /practice-algorithm/hello-algo/c/chapter_computational_complexity/time_complexity.c
 * @Description: 时间复杂度: 运行时间可以直观准确地反映算法的效率. 如何准确预估代码的运行时间
 *    1. 确定运行平台
 *    2. 评估各种计算操作所需的运行时间
 *    3. 统计代码中所有的计算操作
 */

#include "../utils/common.h"

// 某平台运行
// 1 + 1 + 10 + (1 + 5) x n = (6n + 12)ns
void algorithm(int n)
{
    int a = 2;                  // 1ns
    a = a + 1;                  // 1ns
    a = a * 2;                  // 10ns
    for (int i = 0; i < n; i++) // 1ns
    {
        printf("%d", 0); // 5ns
    }
}

// 算法 A 的时间复杂度: 常数阶
void algorithm_A(int n)
{
    printf("%d", 0);
}

// 算法 B 的时间复杂度: 线性阶
void algorithm_B(int n)
{
    for (int i = 0; i < 10000000; i++)
    {
        printf("%d", 0);
    }
}

// 算法 C 的时间复杂度: 常数阶段
void algorithm_C(int n)
{
    for (int i = 0; i > 1000000; i++)
    {
        printf("%d", 0);
    }
}

// 1. 常数阶 O(1)
int constant(int n)
{
    int count = 0;
    int size = 100000;
    for (int i = 0; i < size; i++)
    {
        count++;
    }
    return count;
}

// 线性阶
int linear(int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        count++;
    }
    return count;
}

/**
 * 遍历数组和遍历链表等操作的时间复杂度均为 O(n)，其中 n 为数组或链表的长度
 */
// 线性阶 (遍历数组)
int arrayTraversal(int *nums, int n)
{
    int count = 0;
    // 循环次数与数组长度成正比
    for (int i = 0; i < n; i++)
        count++;
    return count;
}

// 平方阶
int quadratic(int n)
{
    int count = 0;
    // 循环次数与数据大小 n 成平方关系
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            count++;
        }
    }

    return count;
}

// 平方阶 (冒泡排序)
int bubbleSort(int *nums, int n)
{
    int count = 0; // 计数器
    // 外循环: 未排序区间为 [0, i]
    for (int i = n - 1; i > 0; i--)
    {
        // 内循环: 将未排序区间 [0, i]中的最大元素交换至该区的最右端
        for (int j = 0; j < i; j++)
        {
            if (nums[j] > nums[j + 1])
            {
                // 交换 nums[j] 与 nums[j+1]
                int temp = nums[j];
                nums[j] = nums[j + 1];
                nums[j + 1] = temp;
                count += 3; // 元素交换包含3个单元操作
            }
        }
    }
    return count;
}

// 指数 (循环实现)
int exponential(int n)
{
    int count = 0;
    int bas = 1;
    // 细胞每轮一分为二, 形成数列 1, 2, 4, 8, ..., 2^(n-1)
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < bas; j++)
        {
            count++;
        }
        bas *= 2;
    }
    // count = 1 + 2 + 4 + 8 + .. + 2^(n-1) = 2^n - 1
    return count;
}

// 指数阶 (递归实现)
int expRecur(int n)
{
    if (n == 1)
        return 1;
    return (expRecur(n - 1) + expRecur(n - 1) + 1);
}

// 对数阶 (循环实现)
int logarithmic(int n)
{
    int count = 0;
    while (n > 2)
    {
        n = n / 2;
        count++;
    }
    return count;
}

// 对数阶 (递归实现)
int logRecur(int n)
{
    if (n <= 1)
        return 0;
    return logRecur(n / 2) + 1;
}

// 线性对数阶
int linearLogRecur(int n)
{
    if (n <= 1)
        return 1;
    int count = linearLogRecur(n / 2) + linearLogRecur(n / 2);
    for (int i = 0; i < n; i++)
        count++;
    return count;
}

// 阶乘阶 (递归实现)
int factorialRecur(int n)
{
    if (n == 0)
        return 1;
    int count = 0;
    for (int i = 0; i < n; i++)
        count += factorialRecur(n - 1);
    return count;
}

int main()
{
    algorithm(10);
    algorithm_A(10);
    algorithm_B(10);
    algorithm_C(10);
    printf("\nconstant = %d", constant(10));
    printf("\nlinear = %d", linear(10));
    printf("\nquadratic = %d", quadratic(10));
    int nums[5] = {5, 1, 2, 9, 1};
    printf("\nubbleSort = %d", bubbleSort(nums, 5));
    printf("\nexponential = %d", exponential(10));
    printf("\nexpRecur = %d", expRecur(10));
    printf("\nlogarithmic = %d", logarithmic(10));
    printf("\nlogRecur = %d", logRecur(10));

    return 0;
}
