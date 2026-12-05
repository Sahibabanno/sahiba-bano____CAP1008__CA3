# 1365. How Many Numbers Are Smaller Than the Current Number

**LeetCode:** [1365. How Many Numbers Are Smaller Than the Current Number](https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number/) · **Difficulty:** Easy · **Language:** C

## Problem

Given the array `nums`, for each `nums[i]` return how many numbers in the array are **strictly smaller** than it.

**Example**

```text
Input: nums = [8,1,2,2,3]
Output: [4,0,1,1,3]
Explanation:
nums[0]=8 -> four smaller numbers (1,2,2,3)
nums[1]=1 -> none
nums[2]=2 -> one (1)
nums[3]=2 -> one (1)
nums[4]=3 -> three (1,2,2)
```

**Constraints**

- `2 <= nums.length <= 500`
- `0 <= nums[i] <= 100`

## Solution

File: [`Ques6.c`](./Ques6.c)

```c
for (int i = 0; i < numsSize; i++) {
    int count = 0;
    for (int j = 0; j < numsSize; j++) {
        if (j != i && nums[j] < nums[i]) count++;
    }
    res[i] = count;
}
```

## How to run

```bash
gcc Ques6.c -o ques6
```
