# Ques 7 — Find Numbers with Even Number of Digits

**LeetCode:** [1295. Find Numbers with Even Number of Digits](https://leetcode.com/problems/find-numbers-with-even-number-of-digits/) · **Difficulty:** Easy · **Language:** C

## Problem

Given an array `nums` of integers, return how many of them contain an **even number of digits**.

**Example**

```text
Input: nums = [12,345,2,6,7896]
Output: 2
Explanation: 12 has 2 digits (even), 345 has 3 (odd), 2 has 1 (odd),
6 has 1 (odd), 7896 has 4 digits (even).
```

**Constraints**

- `1 <= nums.length <= 500`
- `1 <= nums[i] <= 10^5`

## Solution

File: [`Ques7.c`](./Ques7.c)

```c
while (val > 0) {
    digits++;
    val /= 10;
}
if (digits % 2 == 0) evenCount++;
```

## Approach

For each number, repeatedly divide by `10` and count how many divisions it takes before the value reaches `0` — that is the digit count. If the count is even, increment the answer. The `val == 0` case is handled separately so a zero still counts as one digit.

## Complexity

- **Time:** O(n × d), where `d` is the number of digits (at most 6 here)
- **Space:** O(1)

## How to run

```bash
gcc Ques7.c -o ques7
```
