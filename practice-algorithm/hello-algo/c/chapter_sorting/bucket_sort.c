#include "../utils/common.h"

#define SIZE 10

int compare(const void *a, const void *b) {
    float fa = *(const float *)a;
    float fb = *(const float *)b;
    return (fa > fb) - (fa < fb);
}

void bucketSort(float nums[], int n) {
    if (n <= 1) return;
    
    int k = n / 2 + 1;                    // 建议桶数稍多一点
    int *sizes = calloc(k, sizeof(int));
    float **buckets = malloc(k * sizeof(float*));
    
    // 预分配
    for (int i = 0; i < k; ++i) {
        buckets[i] = malloc(n * sizeof(float));
        sizes[i] = 0;
    }
    
    // === 关键改进：找到 min 和 max，做归一化 ===
    float min_val = nums[0], max_val = nums[0];
    for (int i = 1; i < n; ++i) {
        if (nums[i] < min_val) min_val = nums[i];
        if (nums[i] > max_val) max_val = nums[i];
    }
    
    if (max_val == min_val) {  // 全部相等
        for (int i = 0; i < k; ++i) {
            free(buckets[i]);
        }
        free(buckets);
        free(sizes);
        return;
    }
    
    // 分配到桶（保证严格单调）
    for (int i = 0; i < n; ++i) {
        // 归一化到 [0, 1) 再映射
        int idx = (int)((nums[i] - min_val) / (max_val - min_val) * k);
        
        // 防止浮点精度导致 idx == k
        if (idx == k) idx = k - 1;
        
        buckets[idx][sizes[idx]++] = nums[i];
    }
    
    // 对每个桶内部排序
    for (int i = 0; i < k; ++i) {
        if (sizes[i] > 1)
            qsort(buckets[i], sizes[i], sizeof(float), compare);
    }
    
    // 合并（此时天然有序）
    int idx = 0;
    for (int i = 0; i < k; ++i) {
        for (int j = 0; j < sizes[i]; ++j) {
            nums[idx++] = buckets[i][j];
        }
        free(buckets[i]);
    }
    
    free(buckets);
    free(sizes);
}

int main() {
    // 设输入数据为浮点数，范围为 [0, 1)
    float nums[SIZE] = {0.49f, 0.96f, 0.82f, 0.09f, 0.57f, 0.43f, 0.91f, 0.75f, 0.15f, 0.37f};
    bucketSort(nums, SIZE);
    printf("桶排序完成后 nums = ");
    printArrayFloat(nums, SIZE);

    return 0;
}

