# Ques 16 — Product of Array Except Self

**LeetCode:** [238. Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) · **Difficulty:** Medium · **Language:** C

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

## Approach

`answer[i]` = (product of everything to the left of `i`) × (product of everything to the right of `i`).

1. **Left pass:** walk forwards, writing the running product of all previous elements into `answer[i]`, then multiplying `nums[i]` into the running product. After this pass `answer[i]` holds the prefix product.
2. **Right pass:** walk backwards with a second running product `suffix` holding the product of all elements after `i`. Multiply it into `answer[i]`.

The output array itself stores the prefix products, so no extra arrays are needed — this is the "O(1) space" variant (the returned array is not counted).

Division is deliberately avoided: it fails on zeros and is not allowed by the problem.

## Complexity

- **Time:** O(n) — two passes
- **Space:** O(1) extra beyond the output array

## How to run

```bash
gcc Ques16.c -o ques16
```
