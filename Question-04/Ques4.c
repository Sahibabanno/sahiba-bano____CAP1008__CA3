// Given an array, calculate the running sum, where each element is the sum of all previous elements and itself.
#include <stdlib.h>

int* runningSum(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    if (numsSize <= 0) return NULL;

    int* res = (int*)malloc((size_t)numsSize * sizeof(int));
    if (!res) return NULL;

    res[0] = nums[0];
    for (int i = 1; i < numsSize; i++) {
        res[i] = res[i - 1] + nums[i];
    }
    return res;
}