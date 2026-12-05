# LeetCode Solutions in C — CAP1008 CA3

16 LeetCode problems from the BCA First Year problem list, solved in C. One folder per question, named by its LeetCode number and title. Each folder holds the solution file and a README with the problem statement, approach and complexity.

**Author:** Sahiba Bano

## Questions

| Ques | LeetCode No. | Problem | Difficulty | Concept | Solution |
|:----:|:------------:|---------|:----------:|---------|----------|
| 1 | [2235](https://leetcode.com/problems/add-two-integers/) | Add Two Integers | Easy | Functions; arithmetic | [Ques1.c](./2235-Add-Two-Integers/Ques1.c) |
| 2 | [2469](https://leetcode.com/problems/convert-the-temperature/) | Convert the Temperature | Easy | Variables; arithmetic | [Ques2.c](./2469-Convert-the-Temperature/Ques2.c) |
| 3 | [412](https://leetcode.com/problems/fizz-buzz/) | Fizz Buzz | Easy | Loops; if-else | [Ques3.c](./412-Fizz-Buzz/Ques3.c) |
| 4 | [1480](https://leetcode.com/problems/running-sum-of-1d-array/) | Running Sum of 1D Array | Easy | Arrays; loops | [Ques4.c](./1480-Running-Sum-of-1D-Array/Ques4.c) |
| 5 | [1672](https://leetcode.com/problems/richest-customer-wealth/) | Richest Customer Wealth | Easy | 2D arrays; nested loops | [Ques5.c](./1672-Richest-Customer-Wealth/Ques5.c) |
| 6 | [1365](https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number/) | How Many Numbers Are Smaller Than the Current Number | Easy | Arrays; nested loops | [Ques6.c](./1365-How-Many-Numbers-Are-Smaller-Than-the-Current-Number/Ques6.c) |
| 7 | [1295](https://leetcode.com/problems/find-numbers-with-even-number-of-digits/) | Find Numbers with Even Number of Digits | Easy | Loops; conditions | [Ques7.c](./1295-Find-Numbers-with-Even-Number-of-Digits/Ques7.c) |
| 8 | [1929](https://leetcode.com/problems/concatenation-of-array/) | Concatenation of Array | Easy | Arrays; loops | [Ques8.c](./1929-Concatenation-of-Array/Ques8.c) |
| 9 | [1512](https://leetcode.com/problems/number-of-good-pairs/) | Number of Good Pairs | Easy | Arrays; nested loops | [Ques9.c](./1512-Number-of-Good-Pairs/Ques9.c) |
| 10 | [121](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | Best Time to Buy and Sell Stock | Medium | Arrays; iteration | [Ques10.c](./121-Best-Time-to-Buy-and-Sell-Stock/Ques10.c) |
| 11 | [217](https://leetcode.com/problems/contains-duplicate/) | Contains Duplicate | Medium | Arrays; searching | [Ques11.c](./217-Contains-Duplicate/Ques11.c) |
| 12 | [283](https://leetcode.com/problems/move-zeroes/) | Move Zeroes | Medium | Two pointers | [Ques12.c](./283-Move-Zeroes/Ques12.c) |
| 13 | [125](https://leetcode.com/problems/valid-palindrome/) | Valid Palindrome | Medium | Strings; two pointers | [Ques13.c](./125-Valid-Palindrome/Ques13.c) |
| 14 | [268](https://leetcode.com/problems/missing-number/) | Missing Number | Medium | Arrays; arithmetic | [Ques14.c](./268-Missing-Number/Ques14.c) |
| 15 | [15](https://leetcode.com/problems/3sum/) | 3Sum | Hard | Sorting; two pointers | [Ques15.c](./15-3Sum/Ques15.c) |
| 16 | [238](https://leetcode.com/problems/product-of-array-except-self/) | Product of Array Except Self | Hard | Prefix and suffix products | [Ques16.c](./238-Product-of-Array-Except-Self/Ques16.c) |

**Difficulty split:** 9 Easy · 5 Medium · 2 Hard

## Folder names

Each folder is the LeetCode question number followed by the problem name, for example:

```text
2235-Add-Two-Integers/
├── Ques1.c
└── README.md
```

| Ques | Folder | LeetCode No. |
|:----:|--------|:------------:|
| 1 | `2235-Add-Two-Integers` | 2235 |
| 2 | `2469-Convert-the-Temperature` | 2469 |
| 3 | `412-Fizz-Buzz` | 412 |
| 4 | `1480-Running-Sum-of-1D-Array` | 1480 |
| 5 | `1672-Richest-Customer-Wealth` | 1672 |
| 6 | `1365-How-Many-Numbers-Are-Smaller-Than-the-Current-Number` | 1365 |
| 7 | `1295-Find-Numbers-with-Even-Number-of-Digits` | 1295 |
| 8 | `1929-Concatenation-of-Array` | 1929 |
| 9 | `1512-Number-of-Good-Pairs` | 1512 |
| 10 | `121-Best-Time-to-Buy-and-Sell-Stock` | 121 |
| 11 | `217-Contains-Duplicate` | 217 |
| 12 | `283-Move-Zeroes` | 283 |
| 13 | `125-Valid-Palindrome` | 125 |
| 14 | `268-Missing-Number` | 268 |
| 15 | `15-3Sum` | 15 |
| 16 | `238-Product-of-Array-Except-Self` | 238 |

## Compiling

Every solution is a single C file and compiles cleanly with GCC (`-Wall -Wextra`):

```bash
gcc -std=c11 -c 2235-Add-Two-Integers/Ques1.c -o Ques1.o
```

Each file contains only the LeetCode solution function, so it compiles to an object file but has no `main()`. To run one locally, add a small `main()` that calls the function with the sample input.
