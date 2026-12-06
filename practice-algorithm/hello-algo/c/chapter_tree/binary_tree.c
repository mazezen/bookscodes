/*
 * @Author: mazezen
 * @Date: 2026-05-22
 * @LastEditors: mazezen
 * @LastEditTime: 2026-05-22
 * @FilePath: /practice-algorithm/hello-algo/c/chapter_tree/binary_tree.c
 * @Description: 二叉树
 */

#include "../utils/common.h"

int main(void)
{
    TreeNode *node1 = newTreeNode(1);
    TreeNode *node2 = newTreeNode(2);
    TreeNode *node3 = newTreeNode(3);
    TreeNode *node4 = newTreeNode(4);
    TreeNode *node5 = newTreeNode(5);
    node1->left = node2;
    node1->right = node3;
    node2->left = node4;
    node2->right = node5;

    printTree(node1);

    /* 插入语删除节点 */
    TreeNode *p = newTreeNode(0);
    // 再 node1 -> node2 中间插入节点p
    node1->left = p;
    p->left = node2;
    printf("插入节点 P 后\n");
    printTree(node1);

    // 删除节点 P
    node1->left = node2;
    free(p);
    printf("删除节点 P 后\n");
    printTree(node1);

    freeMemoryTree(node1);
    return 0;
}
