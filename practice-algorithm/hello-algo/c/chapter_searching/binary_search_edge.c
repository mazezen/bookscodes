#include "../utils/common.h"

// 二分查找插入点(存在重复元素)
int binarySearchInsertion(int *nums, int size, int target) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] < target) {
            left = mid + 1;
        } else if (nums[mid] > target) {
            right = mid - 1;
        }
    }

    return left;
}

// 二分查找最左一个
int binarySearchLeftEdge(int *nums, int size, int target) {
    int i = binarySearchInsertion(nums, size, target);
    if (i == size || nums[i] != target)
        return -1;
    return i;
}

// 二查找最右一个
int binarySearchRightEdge(int *nums, int size, int target) {
    int i = binarySearchInsertion(nums, size, target + 1);
    int j = i - 1; // 指向最右边一个 target, i指向首个大于target的元素
    if (j == -1 || nums[j] != target)
        return -1;
    
    return j;
}


int main(void) {
    // 包含重复元素的数组
    int nums[] = {1, 3, 6, 6, 6, 6, 6, 10, 12, 15};
    printf("\n数组 nums = ");
    printArray(nums, sizeof(nums) / sizeof(nums[0]));

    // 二分查找左边界和右边界
    int targets[] = {6, 7};
    for (int i = 0; i < sizeof(targets) / sizeof(targets[0]); i++) {
        int index = binarySearchLeftEdge(nums, sizeof(nums) / sizeof(nums[0]), targets[i]);
        printf("最左一个元素 %d 的索引为 %d\n", targets[i], index);
        index = binarySearchRightEdge(nums, sizeof(nums) / sizeof(nums[0]), targets[i]);
        printf("最右一个元素 %d 的索引为 %d\n", targets[i], index);
    }


    return 0;
}

