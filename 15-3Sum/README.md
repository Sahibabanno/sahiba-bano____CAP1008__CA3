# 15. 3Sum

**LeetCode:** [15. 3Sum](https://leetcode.com/problems/3sum/) · **Difficulty:** Hard · **Language:** C

## Problem

Given an integer array `nums`, return all the **unique** triplets `[nums[i], nums[j], nums[k]]` such that `i != j`, `i != k`, `j != k`, and `nums[i] + nums[j] + nums[k] == 0`. The solution set must not contain duplicate triplets.

**Example**

```text
Input: nums = [-1,0,1,2,-1,-4]
Output: [[-1,-1,2],[-1,0,1]]
```

**Constraints**

- `3 <= nums.length <= 3000`
- `-10^5 <= nums[i] <= 10^5`

## Solution

File: [`Ques15.c`](./Ques15.c)

```c
qsort(nums, (size_t)numsSize, sizeof(int), cmpThreeSum);

for (int i = 0; i < numsSize - 2; i++) {
    if (nums[i] > 0) break;                       // no zero-sum triplet can start here
    if (i > 0 && nums[i] == nums[i - 1]) continue; // skip duplicate first elements

    int left = i + 1, right = numsSize - 1;
    while (left < right) {
        long long sum = (long long)nums[i] + nums[left] + nums[right];
        /* ... */
    }
}
```

## How to run

```bash
gcc Ques15.c -o ques15
```
