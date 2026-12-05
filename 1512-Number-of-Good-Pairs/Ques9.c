// Count pairs of indices where the two corresponding array elements are equal.
int numIdenticalPairs(int* nums, int numsSize) {
    int goodPairs = 0;
    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] == nums[j]) {
                goodPairs++;
            }
        }
    }
    return goodPairs;
}