# Ques 11 — Contains Duplicate

**LeetCode:** [217. Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) · **Difficulty:** Easy · **Language:** C

## Problem

Given an integer array `nums`, return `true` if any value appears **at least twice**, and `false` if every element is distinct.

**Example**

```text
Input: nums = [1,2,3,1]
Output: true
```

**Constraints**

- `1 <= nums.length <= 10^5`
- `-10^9 <= nums[i] <= 10^9`

## Solution

File: [`Ques11.c`](./Ques11.c)

```c
qsort(nums, (size_t)numsSize, sizeof(int), cmpIntAsc);
for (int i = 1; i < numsSize; i++) {
    if (nums[i] == nums[i - 1]) return true;
}
return false;
```

## Approach

Sort the array in ascending order. If two equal values exist they must end up **next to each other**, so a single adjacent-pair scan finds a duplicate. The compare function uses `(x > y) - (x < y)` instead of `x - y` so it cannot overflow for large differences.

Arrays of size 0 or 1 can never contain a duplicate and are returned early.

> Note: the sort rewrites the caller's array in place. That is acceptable for this problem, but a hash set would be the usual O(n) alternative if the input had to stay unchanged.

## Complexity

- **Time:** O(n log n) — the sort dominates
- **Space:** O(1) extra (ignoring the sort's internal stack)

## How to run

```bash
gcc Ques11.c -o ques11
```
