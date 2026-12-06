
#include "../utils/common.h"

/* 二叉搜索树结构体 */
typedef struct
{
    TreeNode *root;
}BinarySearchTree;

/* 构造函数 */
BinarySearchTree *newBinarySearchTree()
{
    // 初始化空树
    BinarySearchTree *bst = (BinarySearchTree *)malloc(sizeof(BinarySearchTree));
    bst->root = NULL;
    return bst;
}

/* 析构函数 */
void *delBinarySearchTree(BinarySearchTree *bst)
{
    freeMemoryTree(bst->root);
    free(bst);
}

/* 获取二叉树跟节点 */
TreeNode *getRoot(BinarySearchTree *bst)
{
    return bst->root;
}

/* 查找节点 */
TreeNode *search(BinarySearchTree *bst, int num)
{
    TreeNode *cur = bst->root;
    // 循环查找, 越过叶节点后跳出
    while (cur != NULL)
    {
        if (cur->val < num)
        {
            // 目标节点在cur的右子树中
            cur = cur->right;
        } 
        else if (cur->val > num)
        {
            // 目标节点在cur的左子树中
            cur = cur->left;
        }
        else
        {
            // 找到目标节点, 调跳出循环
            break;
        }
    }
    // 返回目标节点
    return cur;
}

/* 插入节点 */
void insert(BinarySearchTree *bst, int num)
{
    // 若树为空, 则初始化跟节点
    if (bst->root == NULL)
    {
        bst->root = newTreeNode(num);
        return;
    }
    TreeNode *cur = bst->root, *pre = NULL;
    // 循环查找, 越过节点后跳出
    while (cur != NULL)
    {
        // 找到重复节点, 直接返回
        if (cur->val == num)
            return;
        pre = cur;
        if (cur->val < num)
            // 插入位置在cur的右子树中
            cur = cur->right;
        else
            cur = cur->left;
    }

    // 插入节点
    TreeNode *node = newTreeNode(num);
    if (pre->val < num)
        pre->right = node;
    else
        pre->left = node;
}

/* 删除节点 */
void removeItem(BinarySearchTree *bst, int num)
{
    // 空树直接返回
    if (bst->root == NULL)
        return;

    TreeNode *cur = bst->root, *pre = NULL;
    // 循环查找, 越过页节点后跳出
    while(cur != NULL)
    {
        // 找到待删除节点, 跳出循环
        if (cur->val == num)
            break;
        pre = cur;
        if (cur->val < num)
        {
            // 待删除节点在 root 的右子树中
            cur = cur->right;
        }
        else 
        {
            // 带删除节点在 root 的左子树中
            cur = cur->left;
        }
    }
    if (cur == NULL)
        return;

    // 判断带删除的节点是否存在子节点
    if (cur->left == NULL && cur->right == NULL)
    {
        TreeNode *child = cur->left != NULL ? cur->left : cur->right;
        // 删除节点cur
        if(pre->left == cur)
        {
            pre->left = child;
        }
        else 
        {
            pre->right = child;
        }
        // 释放内存
        free(cur);
    } 
    else 
    {
        TreeNode *tmp = cur->right;
        while (tmp->left != NULL)
        {
            tmp = tmp->left;
        }
        int tmpVal = tmp->val;
        removeItem(bst, tmp->val);
        cur->val = tmpVal;
    }
}


int main(void)
{
    /* 初始化二叉搜索树 */
    int nums[] = {8, 4, 12, 2, 6, 10, 14, 1, 3, 5, 7, 9, 11, 13, 15};
    BinarySearchTree *bst = newBinarySearchTree();
    for (int i = 0; i < sizeof(nums) / sizeof(int); i++) {
        insert(bst, nums[i]);
    }
    printf("初始化的二叉树为\n");
    printTree(getRoot(bst));

    /* 查找节点 */
    TreeNode *node = search(bst, 7);
    printf("查找到的节点对象的节点值 = %d\n", node->val);

    /* 插入节点 */
    insert(bst, 16);
    printf("插入节点 16 后，二叉树为\n");
    printTree(getRoot(bst));

    /* 删除节点 */
    removeItem(bst, 1);
    printf("删除节点 1 后，二叉树为\n");
    printTree(getRoot(bst));
    removeItem(bst, 2);
    printf("删除节点 2 后，二叉树为\n");
    printTree(getRoot(bst));
    removeItem(bst, 4);
    printf("删除节点 4 后，二叉树为\n");
    printTree(getRoot(bst));

    // 释放内存
    delBinarySearchTree(bst);

    return 0;
}

