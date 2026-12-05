# Ques 14 — Missing Number

**LeetCode:** [268. Missing Number](https://leetcode.com/problems/missing-number/) · **Difficulty:** Easy · **Language:** C

## Problem

Given an array `nums` containing `n` distinct numbers in the range `[0, n]`, return the only number in the range that is **missing** from the array.

**Example**

```text
Input: nums = [3,0,1]
Output: 2
Explanation: n = 3, the range is [0,1,2,3]; 2 is missing.
```

**Constraints**

- `n == nums.length`
- `1 <= n <= 10^4`
- `0 <= nums[i] <= n`
- All the numbers of `nums` are unique

## Solution

File: [`Ques14.c`](./Ques14.c)

```c
long long expectedSum = (long long)numsSize * (numsSize + 1) / 2;
long long actualSum = 0;
for (int i = 0; i < numsSize; i++) actualSum += nums[i];
return (int)(expectedSum - actualSum);
```

## Approach

The numbers `0..n` always sum to `n * (n + 1) / 2` (Gauss's formula). Adding up the array gives the sum without the missing value, so the missing number is simply `expectedSum - actualSum`.

Both sums are kept in `long long` so the multiplication `n * (n + 1)` cannot overflow, even though the final answer fits in an `int`.

An alternative solution is XOR: XOR-ing all indices with all values leaves the missing number and still works in O(1) space.

## Complexity

- **Time:** O(n)
- **Space:** O(1)

## How to run

```bash
gcc Ques14.c -o ques14
```
