// Check whether an array contains any duplicate element.
#include <stdbool.h>
#include <stdlib.h>

static int cmpIntAsc(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}

bool containsDuplicate(int* nums, int numsSize) {
    if (numsSize <= 1) return false;

    qsort(nums, (size_t)numsSize, sizeof(int), cmpIntAsc);
    for (int i = 1; i < numsSize; i++) {
        if (nums[i] == nums[i - 1]) {
            return true;
        }
    }
    return false;
}