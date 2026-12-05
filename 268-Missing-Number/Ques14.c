// Given numbers from 0 to n with one number missing, find the missing number.
int missingNumber(int* nums, int numsSize) {
    long long expectedSum = (long long)numsSize * (numsSize + 1) / 2;
    long long actualSum = 0;
    for (int i = 0; i < numsSize; i++) {
        actualSum += nums[i];
    }
    return (int)(expectedSum - actualSum);
}