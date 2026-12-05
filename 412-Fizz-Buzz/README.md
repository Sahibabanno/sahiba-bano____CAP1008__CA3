# 412. Fizz Buzz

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

## How to run

```bash
gcc Ques3.c -o ques3
```
