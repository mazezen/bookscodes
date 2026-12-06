/*
 * @Author: mazezen
 * @Date: 2026-05-18
 * @LastEditors: mazezen
 * @LastEditTime: 2026-05-19
 * @FilePath: /practice-algorithm/hello-algo/c/chapter_computational_complexity/space_complexity.c
 * @Description: 空间复杂度
 */

#include "../utils/common.h"

// // 函数
// int func()
// {
//     // 执行某些操作
//     return 0;
// }

// int algorithm(int n) // 输入数据
// {
//     const int a = 0;  // 暂存数据 (常量)
//     int b = 0;        // 暂存数据 (变量)
//     int c = func();   // 栈帧空间 (调用函数)
//     return a + b + c; // 输出数据
// }

/* 1. 常数阶 O(1) */
/* 函数 */
int func()
{
    // 执行某些操作
    return 0;
}

/* 常数阶 */
void constant(int n)
{
    // 常量,变量, 对象占用 O(1)空间
    const int a = 0;
    int b = 0;
    int nums[10000];
    ListNode *node = newListNode(0);
    free(node);
    // 循环中的变量占用 O(1) 空间
    for (int i = 0; i < n; i++)
    {
        int c = 0;
    }

    // 循环中的函数占用 O(1) 的空间
    for (int i = 0; i < n; i++)
    {
        func();
    }
}

/* 常数阶 O(n) */
/* 哈希表 */
typedef struct
{
    int key;
    int val;
    UT_hash_handle hh; // 基于 uthash.h 实现
} HashTable;

/* 线性阶 */
void linear(int n)
{
    // 长度为 n 的数组占用 O(n)空间
    int *nums = malloc(sizeof(int) * n);
    free(nums);

    // 长度为 n 的列表占用 O(n) 空间
    ListNode **nodes = malloc(sizeof(ListNode *) * n);
    for (int i = 0; i < n; i++)
    {
        nodes[i] = newListNode(i);
    }
    // 内存释放
    for (int i = 0; i < n; i++)
    {
        free(nodes[i]);
    }
    free(nodes);

    // 长度为 n 的哈希表占用 O(n) 空间
    HashTable *h = NULL;
    for (int i = 0; i < n; i++)
    {
        HashTable *tmp = malloc(sizeof(HashTable));
        tmp->key = i;
        tmp->val = i;
        HASH_ADD_INT(h, key, tmp);
    }

    // 内存释放
    HashTable *curr, *tmp;
    HASH_ITER(hh, h, curr, tmp)
    {
        HASH_DEL(h, curr);
        free(curr);
    }
}

/* O(n^2) */
/* 平方阶 */
void quadratic(int n)
{
    // 二维列表占用你 O(n^2)空间
    int **numMatrix = malloc(sizeof(int *) * n);
    for (int i = 0; i < n; i++)
    {
        int *tmp = malloc(sizeof(int) * n);
        for (int j = 0; j < n; j++)
        {
            tmp[j] = 0;
        }
        numMatrix[i] = tmp;
    }

    // 内存释放
    for (int i = 0; i < n; i++)
    {
        free(numMatrix[i]);
    }
    free(numMatrix);
}

/* 平方阶 */
int quadraticRecur(int n)
{
    if (n <= 0)
        return 0;
    int *nums = malloc(sizeof(int) * n);
    printf("递归 n = %d 中的 nums 长度 = %d\r\n", n, n);
    int res = quadraticRecur(n - 1);
    free(nums);
    return res;
}

/* 指数阶 (建立满二叉树) */
TreeNode *buildTree(int n)
{
    if (n == 0)
        return NULL;
    TreeNode *root = newTreeNode(0);
    root->left = buildTree(n - 1);
    root->right = buildTree(n - 1);
    return root;
}

int main()
{
    int n = 5;
    // 常数阶
    constant(n);
    // 线性阶
    linear(n);
    // 平方阶
    quadratic(n);
    quadraticRecur(n);
    // 指数阶
    TreeNode *root = buildTree(n);
    printTree(root);

    // 释放内存
    freeMemoryTree(root);

    return 0;
}
