#include "../utils/common.h"

// 二分查找插入点(无重复元素)
int binarySearchInsertionSimple(int *nums, int numSize, int target) {
    int i = 0, j = numSize - 1; // 双闭区间
    while (i <= j) {
        int m = i + (j - i) / 2;
        if (nums[m] < target) {
            i = m + 1;
        } else if (nums[m] > target) {
            j = m - 1;
        } else {
            return m;
        }
    }

    return i;
}

// 二分查找插入点(含重复元素)
int binarySearchInsertion(int *nums, int numSize, int target) {
    int left = 0, right = numSize - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] < target) {
            left = mid + 1;
        } else if (nums[mid] > target) {
            right = mid - 1;
        } else {
            right = mid - 1;
        }
    }
    return left;
}

int main(void) {
    // 无重复元素的数组
    int nums1[] = {1, 3, 6, 8, 12, 15, 23, 26, 31, 35};
    printf("\n数组 nums = ");
    printArray(nums1, sizeof(nums1) / sizeof(nums1[0]));
    // 二分查找插入点
    int targets1[] = {6, 9};
    for (int i = 0; i < sizeof(targets1) / sizeof(targets1[0]); i++) {
        int index = binarySearchInsertionSimple(nums1, sizeof(nums1) / sizeof(nums1[0]), targets1[i]);
        printf("元素 %d 的插入点的索引为 %d\n", targets1[i], index);
    }


    // 包含重复元素的数组
    int nums2[] = {1, 3, 6, 6, 6, 6, 6, 10, 12, 15};
    printf("\n数组 nums = ");
    printArray(nums2, sizeof(nums2) / sizeof(nums2[0]));
    // 二分查找插入点
    int targets2[] = {2, 6, 20};
    for (int i = 0; i < sizeof(targets2) / sizeof(int); i++) {
        int index = binarySearchInsertion(nums2, sizeof(nums2) / sizeof(nums2[0]), targets2[i]);
        printf("元素 %d 的插入点的索引为 %d\n", targets2[i], index);
    }

    return 0;
}

