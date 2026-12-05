// Move all zeroes to the end of an array while maintaining the order of the other elements.
void moveZeroes(int* nums, int numsSize) {
    int writeIdx = 0;
    for (int readIdx = 0; readIdx < numsSize; readIdx++) {
        if (nums[readIdx] != 0) {
            nums[writeIdx++] = nums[readIdx];
        }
    }
    while (writeIdx < numsSize) {
        nums[writeIdx++] = 0;
    }
}