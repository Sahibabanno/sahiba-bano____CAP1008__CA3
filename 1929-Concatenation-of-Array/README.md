# 1929. Concatenation of Array

**LeetCode:** [1929. Concatenation of Array](https://leetcode.com/problems/concatenation-of-array/) · **Difficulty:** Easy · **Language:** C

## Problem

Given an integer array `nums` of length `n`, create an array `ans` of length `2n` where `ans[i] == nums[i]` and `ans[i + n] == nums[i]` for `0 <= i < n`. In other words, return the array `nums` concatenated with itself.

**Example**

```text
Input: nums = [1,2,1]
Output: [1,2,1,1,2,1]
```

**Constraints**

- `1 <= nums.length <= 1000`
- `1 <= nums[i] <= 1000`

## Solution

File: [`Ques8.c`](./Ques8.c)

```c
for (int i = 0; i < numsSize; i++) {
    ans[i] = nums[i];
    ans[i + numsSize] = nums[i];
}
```

## How to run

```bash
gcc Ques8.c -o ques8
```
