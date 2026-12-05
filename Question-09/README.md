# Ques 9 — Number of Good Pairs

**LeetCode:** [1512. Number of Good Pairs](https://leetcode.com/problems/number-of-good-pairs/) · **Difficulty:** Easy · **Language:** C

## Problem

Given an array of integers `nums`, return the number of **good pairs**. A pair `(i, j)` is good if `nums[i] == nums[j]` and `i < j`.

**Example**

```text
Input: nums = [1,2,3,1,1,3]
Output: 4
Explanation: The good pairs are (0,3), (0,4), (3,4), (2,5) with 0-indexing.
```

**Constraints**

- `1 <= nums.length <= 100`
- `1 <= nums[i] <= 100`

## Solution

File: [`Ques9.c`](./Ques9.c)

```c
for (int i = 0; i < numsSize; i++) {
    for (int j = i + 1; j < numsSize; j++) {
        if (nums[i] == nums[j]) goodPairs++;
    }
}
```

## Approach

Check every unordered pair exactly once by starting the inner loop at `i + 1`, which automatically enforces `i < j` and avoids counting a pair twice. Compare the values and count matches. With `n <= 100` the O(n²) scan is instant.

## Complexity

- **Time:** O(n²)
- **Space:** O(1)

## How to run

```bash
gcc Ques9.c -o ques9
```
