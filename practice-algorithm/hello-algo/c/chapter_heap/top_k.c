#include "my_heap.c"

void pushMinHeap(MaxHeap *maxHeap, int val) {
    push(maxHeap, -val);
}

int popMinHeap(MaxHeap *maxHeap) {
    return -pop(maxHeap);
}

int peekMinHeap(MaxHeap *maxHeap) {
    return -peek(maxHeap);
}

int *getMinHeap(MaxHeap *maxHeap) {
    int *res = (int *)malloc(maxHeap->size * sizeof(int));
    for (int i = 0; i < maxHeap->size; i++) {
        res[i] = -maxHeap->data[i];
    }
    return res;
}

int *topKHeap(int *nums, int sizeNum, int k) {
    int *empty = (int *)malloc(0);
    MaxHeap *maxHeap = newMaxHeap(empty, 0);
    for (int i = 0; i < k; i++) {
        pushMinHeap(maxHeap, nums[i]);
    }
    for (int i = k; i < sizeNum; i++) {
        if (nums[i] > peekMinHeap(maxHeap)) {
            popMinHeap(maxHeap);
            pushMinHeap(maxHeap, nums[i]);
        }
    }
    int *res = getMinHeap(maxHeap);
    delMaxHeap(maxHeap);
    return res;
}


int main(void) {
    int nums[] = {1, 7, 6, 3, 2};
    int k = 3;
    int sizeNums = sizeof(nums) / sizeof(nums[0]);
    int *res = topKHeap(nums, sizeNums, k);
    
    printf("最大的 %d 个元素为: ", k);
    printArray(res, k);

    free(res);
    return 0;
}

