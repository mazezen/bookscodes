/*
 * @Author: mazezen
 * @Date: 2026-05-19
 * @LastEditors: mazezen
 * @LastEditTime: 2026-05-19
 * @FilePath: /practice-algorithm/hello-algo/c/utils/common_test.c
 * @Description:
 */

#include "common.h"

void testListNode()
{
    int nums[] = {2, 3, 5, 6, 7};
    int size = sizeof(nums) / sizeof(int);
    ListNode *head = arrToLinked(nums, size);
    printLinkedList(head);
}

void testTreeNode()
{
    int nums[] = {1, 2, 3, INT_MAX, 5, 6, INT_MAX};
    int size = sizeof(nums) / sizeof(int);
    TreeNode *root = arrayToTree(nums, size);

    // print tree
    printTree(root);

    // tree to arr
    int *arr = treeToArray(root, &size);
    printArray(arr, size);
}

int main()
{
    printf("==testLitNode==\n");
    testListNode();
    printf("==testTreeNode==\n");
    testTreeNode();

    return 0;
}
