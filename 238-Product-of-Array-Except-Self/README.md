# 238. Product of Array Except Self

**LeetCode:** [238. Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) · **Difficulty:** Hard · **Language:** C

## Problem

Given an integer array `nums`, return an array `answer` such that `answer[i]` is equal to the product of all the elements of `nums` **except** `nums[i]`.

You must solve it **without using division** and in O(n) time.

**Example**

```text
Input: nums = [1,2,3,4]
Output: [24,12,8,6]
```

**Constraints**

- `2 <= nums.length <= 10^5`
- `-30 <= nums[i] <= 30`

## Solution

File: [`Ques16.c`](./Ques16.c)

```c
int prefix = 1;
for (int i = 0; i < numsSize; i++) {   // left products
    answer[i] = prefix;
    prefix *= nums[i];
}

int suffix = 1;
for (int i = numsSize - 1; i >= 0; i--) { // multiply by right products
    answer[i] *= suffix;
    suffix *= nums[i];
}
```

## How to run

```bash
gcc Ques16.c -o ques16
```
