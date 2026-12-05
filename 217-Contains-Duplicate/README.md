# 217. Contains Duplicate

**LeetCode:** [217. Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) · **Difficulty:** Medium · **Language:** C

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

## How to run

```bash
gcc Ques11.c -o ques11
```
