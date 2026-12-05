// For each array element, count how many other elements are smaller than it.
#include <stdlib.h>

int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    int* res = (int*)malloc((size_t)numsSize * sizeof(int));
    if (!res) return NULL;

    for (int i = 0; i < numsSize; i++) {
        int count = 0;
        for (int j = 0; j < numsSize; j++) {
            if (j != i && nums[j] < nums[i]) {
                count++;
            }
        }
        res[i] = count;
    }
    return res;
}