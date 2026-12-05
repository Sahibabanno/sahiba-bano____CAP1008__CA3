# Ques 5 — Richest Customer Wealth

**LeetCode:** [1672. Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth/) · **Difficulty:** Easy · **Language:** C

## Problem

You are given an `m x n` integer grid `accounts` where `accounts[i][j]` is the amount of money the `i`-th customer has in the `j`-th bank. Return the **maximum wealth** any customer has, where wealth is the sum of all their bank accounts.

**Example**

```text
Input: accounts = [[1,2,3],[3,2,1]]
Output: 6
Explanation: 1st customer 1+2+3 = 6, 2nd customer 3+2+1 = 6. Both are 6, so the answer is 6.
```

**Constraints**

- `m == accounts.length`, `n == accounts[i].length`
- `1 <= m, n <= 50`
- `1 <= accounts[i][j] <= 100`

## Solution

File: [`Ques5.c`](./Ques5.c)

```c
for (int i = 0; i < accountsSize; i++) {
    int currentWealth = 0;
    for (int j = 0; j < accountsColSize[i]; j++) {
        currentWealth += accounts[i][j];
    }
    if (currentWealth > maxWealth) maxWealth = currentWealth;
}
```

## Approach

For each row (customer), add every account balance in that row, then keep the largest sum seen so far. `accountsColSize[i]` gives the number of banks for customer `i`, so rows of different lengths are handled correctly. Since every balance is positive, `maxWealth` can start at `0`.

## Complexity

- **Time:** O(m × n) — every cell visited once
- **Space:** O(1) extra

## How to run

```bash
gcc Ques5.c -o ques5
```
