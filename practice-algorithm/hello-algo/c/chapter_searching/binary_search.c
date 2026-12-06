#include "../utils/common.h"
#include <stdio.h>

// 双闭区间
int binarySearch(int *nums, int len, int target) {
    int i = 0, j = len - 1;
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

    // not found
    return -1;
}

int binarySearchLCRO(int *nums, int len, int target) {
   int i = 0, j = len;
   while (i < j) {
        int m = i + (j - i) / 2;
        if (nums[m] < target) {
            i = m + 1;
        } else if (nums[m] > target) {
            j = m;
        } else {
            return m;
        }
   }

   return -1;
}

int main(void) {
    
    int nums[10] = {1, 3, 6, 8, 12, 15, 23, 26, 31, 35};

    int target = 6;
    
    int res = binarySearch(nums, 10, target);
    printf("res index: %d\n", res);
    
    int res2 = binarySearchLCRO(nums, 10, target);
    printf("res2 index: %d\n", res2);

    return 0;
}

