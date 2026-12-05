# Ques 2 — Convert the Temperature

**LeetCode:** [2469. Convert the Temperature](https://leetcode.com/problems/convert-the-temperature/) · **Difficulty:** Easy · **Language:** C

## Problem

You are given a non-negative floating point number `celsius` that denotes the temperature in Celsius. Convert it to **Kelvin** and **Fahrenheit** and return the answers as an array `[kelvin, fahrenheit]`.

- `Kelvin = Celsius + 273.15`
- `Fahrenheit = Celsius * 1.80 + 32.00`

**Example**

```text
Input: celsius = 36.50
Output: [309.65000, 97.70000]
```

**Constraints**

- `0 <= celsius <= 1000`

## Solution

File: [`Ques2.c`](./Ques2.c)

```c
double* convertTemperature(double celsius, int* returnSize) {
    *returnSize = 2;
    double* ans = (double*)malloc(2 * sizeof(double));
    if (!ans) return NULL;

    ans[0] = celsius + 273.15;
    ans[1] = celsius * 1.80 + 32.00;
    return ans;
}
```

## Approach

1. The result always has two elements, so `*returnSize` is set to `2`.
2. Allocate a `double` array of size 2 with `malloc` (LeetCode expects the function to own this memory).
3. Apply the two conversion formulas directly and store them.

## Complexity

- **Time:** O(1)
- **Space:** O(1) — only the two-element output array

## How to run

```bash
gcc Ques2.c -o ques2
```
