# Ques 1 — Add Two Integers

**LeetCode:** [2235. Add Two Integers](https://leetcode.com/problems/add-two-integers/) · **Difficulty:** Easy · **Language:** C

## Problem

Given two integers `num1` and `num2`, return the sum of the two integers.

**Example**

```text
Input: num1 = 12, num2 = 5
Output: 17
Explanation: num1 + num2 = 12 + 5 = 17
```

**Constraints**

- `-100 <= num1, num2 <= 100`

## Solution

File: [`Ques1.c`](./Ques1.c)

```c
int sum(int num1, int num2) {
    return num1 + num2;
}
```

## Approach

Direct addition. The function receives the two numbers and returns their sum — no loop, no extra memory. LeetCode's harness handles reading the input and printing the result.

## Complexity

- **Time:** O(1)
- **Space:** O(1)

## How to run

```bash
gcc Ques1.c -o ques1
```
