#include "../utils/common.h"
#include <stdio.h>

// 选择排序, 从小到大
void selectionSortASC(int nums[], int len) {
    for (int i = 0; i < len - 1; i++) {
        int min = i;
        for (int j = i + 1; j < len; j++) {
            if (nums[j] < nums[min]) {
                min = j; // 记录最小元素的索引
            }
        }
        int temp = nums[i];
        nums[i] = nums[min];
        nums[min] = temp;
    }
}

// 选择排序, 从大到小
void selectionSortDESC(int nums[], int len) {
    for (int i = 0; i < len - 1; i++) {
        int max = i;
        for (int j = i + 1; j < len; j++) {
            if (nums[j] > nums[max]) {
                max = j; // 记录最大元素的索引    
            }
        }
        int temp = nums[i];
        nums[i] = nums[max];
        nums[max] = temp;
    }
}

int main(void) {
    int nums[] = {4, 1, 3, 1, 5, 2};
    int len = sizeof(nums) / sizeof(nums[0]);
    selectionSortASC(nums, len);
    printf("选择从小到大排序后 nums = ");
    printArray(nums, len);

    selectionSortDESC(nums, len);
    printf("选择从大到小排序后 nums = ");
    printArray(nums, len);
    
    return 0;
}

