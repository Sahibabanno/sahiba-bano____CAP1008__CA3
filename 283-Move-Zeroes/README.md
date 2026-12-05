# 283. Move Zeroes

**LeetCode:** [283. Move Zeroes](https://leetcode.com/problems/move-zeroes/) · **Difficulty:** Medium · **Language:** C

## Problem

Given an integer array `nums`, move all `0`s to the end of it while maintaining the **relative order** of the non-zero elements. This must be done **in place**, without returning anything.

**Example**

```text
Input: nums = [0,1,0,3,12]
Output: [1,3,12,0,0]
```

**Constraints**

- `1 <= nums.length <= 10^4`
- `-2^31 <= nums[i] <= 2^31 - 1`

## Solution

File: [`Ques12.c`](./Ques12.c)

```c
int writeIdx = 0;
for (int readIdx = 0; readIdx < numsSize; readIdx++) {
    if (nums[readIdx] != 0) {
        nums[writeIdx++] = nums[readIdx];
    }
}
while (writeIdx < numsSize) {
    nums[writeIdx++] = 0;
}
```

## How to run

```bash
gcc Ques12.c -o ques12
```
