# Ques 4 — Running Sum of 1d Array

**LeetCode:** [1480. Running Sum of 1d Array](https://leetcode.com/problems/running-sum-of-1d-array/) · **Difficulty:** Easy · **Language:** C

## Problem

Given an array `nums`, return the **running sum** of `nums`, where each element `result[i]` is the sum of all elements from index `0` to `i` (inclusive).

**Example**

```text
Input: nums = [1,2,3,4]
Output: [1,3,6,10]
Explanation: Running sum is [1, 1+2, 1+2+3, 1+2+3+4]
```

**Constraints**

- `1 <= nums.length <= 1000`
- `-10^6 <= nums[i] <= 10^6`

## Solution

File: [`Ques4.c`](./Ques4.c)

```c
res[0] = nums[0];
for (int i = 1; i < numsSize; i++) {
    res[i] = res[i - 1] + nums[i];
}
```

## Approach

The first running sum is just the first element. Every later one is the previous running sum plus the current element, so a single left-to-right pass is enough — the result of the previous step is reused instead of re-adding from the start.

## Complexity

- **Time:** O(n)
- **Space:** O(n) — the returned array

## How to run

```bash
gcc Ques4.c -o ques4
```
