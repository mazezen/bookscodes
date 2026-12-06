#include "../utils/common.h"
#include <limits.h>
#include <stddef.h>
#include <stdio.h>

#define MAX_SIZE 5000

/* 大堆顶 */
typedef struct {
    int size;
    int data[MAX_SIZE];
}MaxHeap;

void siftDown(MaxHeap *maxHeap, int i);
void siftUp(MaxHeap *maxHeap, int i);
int parent(MaxHeap *maxHeapm, int i);

MaxHeap *newMaxHeap(int nums[], int size) {
    MaxHeap *maxHeap = (MaxHeap *)malloc(sizeof(MaxHeap));
    maxHeap->size = size;
    memcpy(maxHeap->data, nums, size * sizeof(int));
    for (int i = parent(maxHeap, size - 1); i >= 0; i--) {
        siftDown(maxHeap, i);
    }
    return maxHeap;
}

void delMaxHeap(MaxHeap *maxHeap) {
    free(maxHeap);
}

int left(MaxHeap *maxHeap, int i) {
    return 2 * i + 1;
}

int right(MaxHeap *maxHeap, int i) {
    return 2 * i + 2;
}

int parent(MaxHeap *maxHeap, int i) {
    return (i - 1) / 2;
}

void swap(MaxHeap *maxHeap, int i, int j) {
    int temp = maxHeap->data[i];
    maxHeap->data[i] = maxHeap->data[j];
    maxHeap->data[j] = temp;
}

int size(MaxHeap *maxHeap) {
    return maxHeap->size;
}

int isEmpty(MaxHeap *maxHeap) {
    return maxHeap->size == 0;
}

int peek(MaxHeap *maxHeap) {
    return maxHeap->data[0];
}

void push(MaxHeap *maxHeap, int val) {
    if (maxHeap->size == MAX_SIZE) {
        printf("heap is full");
        return;
    }
    maxHeap->data[maxHeap->size] = val;
    maxHeap->size++;

    siftUp(maxHeap, maxHeap->size - 1);
}

int pop(MaxHeap *maxHeap) {
    if (isEmpty(maxHeap)) {
        printf("heapn is empty!");
        return INT_MAX;
    }
    swap(maxHeap, 0, size(maxHeap) - 1);
    int val = maxHeap->data[maxHeap->size - 1];
    maxHeap->size--;
    siftDown(maxHeap, 0);
    return val;
}

void siftDown(MaxHeap *maxHeap, int i) {
    while (true) {
        int l = left(maxHeap, i);
        int r = right(maxHeap, i);
        int max = i;
        if (l < size(maxHeap) && maxHeap->data[l] > maxHeap->data[max]) {
            max = l;
        }
        if (r < size(maxHeap) && maxHeap->data[r] > maxHeap->data[max]) {
            max = r;
        }
        if (max == i) 
            break;
        swap(maxHeap, i, max);
        i = max;
    }
}

void siftUp(MaxHeap *maxHeap, int i) {
    while (true) {
        int p = parent(maxHeap, i);
        if (p < 0 || maxHeap->data[i] <= maxHeap->data[p]) {
            break;
        }
        swap(maxHeap, i, p);
        i = p;
    }
}

