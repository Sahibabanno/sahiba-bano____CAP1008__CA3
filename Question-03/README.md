# Ques 3 — FizzBuzz

**LeetCode:** [412. FizzBuzz](https://leetcode.com/problems/fizzbuzz/) · **Difficulty:** Easy · **Language:** C

## Problem

Given an integer `n`, return a string array `answer` (1-indexed) where:

- `answer[i] == "FizzBuzz"` if `i` is divisible by both 3 and 5
- `answer[i] == "Fizz"` if `i` is divisible by 3
- `answer[i] == "Buzz"` if `i` is divisible by 5
- `answer[i] == i` (as a string) otherwise

**Example**

```text
Input: n = 5
Output: ["1","2","Fizz","4","Buzz"]
```

**Constraints**

- `1 <= n <= 10^4`

## Solution

File: [`Ques3.c`](./Ques3.c)

```c
char** fizzBuzz(int n, int* returnSize) {
    *returnSize = n;
    char** answer = (char**)malloc((size_t)n * sizeof(char*));
    /* ... */
}
```

## Approach

1. Allocate an array of `n` string pointers.
2. Loop from `1` to `n`. Check divisibility by `15` **first** — that single check replaces `i % 3 == 0 && i % 5 == 0`.
3. Otherwise check `3`, then `5`; the fallback case converts the number to a string with `snprintf`.
4. Each string is allocated to exactly the size it needs (`"FizzBuzz"` needs 9 bytes including the `'\0'`, `"Fizz"`/`"Buzz"` need 5, and the numeric buffer is 16 bytes).

## Complexity

- **Time:** O(n)
- **Space:** O(n) — one string per number, as required by the return type

## How to run

```bash
gcc Ques3.c -o ques3
```
