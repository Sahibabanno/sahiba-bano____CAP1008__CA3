# Ques 10 — Best Time to Buy and Sell Stock

**LeetCode:** [121. Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) · **Difficulty:** Easy · **Language:** C

## Problem

You are given an array `prices` where `prices[i]` is the price of a stock on day `i`. You want to maximise your profit by choosing **one day to buy** and a **different day in the future to sell**. Return the maximum profit you can achieve. If no profit is possible, return `0`.

**Example**

```text
Input: prices = [7,1,5,3,6,4]
Output: 5
Explanation: Buy on day 2 (price = 1) and sell on day 5 (price = 6), profit = 6 - 1 = 5.
```

**Constraints**

- `1 <= prices.length <= 10^5`
- `0 <= prices[i] <= 10^4`

## Solution

File: [`Ques10.c`](./Ques10.c)

```c
for (int i = 1; i < pricesSize; i++) {
    int profit = prices[i] - minPrice;
    if (profit > bestProfit) bestProfit = profit;
    if (prices[i] < minPrice) minPrice = prices[i];
}
```

## Approach

A single pass keeps two values: the **lowest price seen so far** (the best possible buying day up to `i`) and the **best profit seen so far**. For each day, the profit from selling today is `prices[i] - minPrice`; record it if it beats the best, then update the minimum. Because the minimum is always taken from an earlier day, the "buy before sell" rule is respected automatically.

## Complexity

- **Time:** O(n)
- **Space:** O(1)

## How to run

```bash
gcc Ques10.c -o ques10
```
