# LeetCode Solutions in C — CAP1008 CA3

16 LeetCode problems solved in C, one folder per question. Each folder contains the solution file and a README with the problem statement, approach, and complexity.

**Author:** Sahiba Bano

## Questions

| # | LeetCode Problem | Difficulty | Solution | Approach |
|---|------------------|------------|----------|----------|
| 01 | [2235. Add Two Integers](https://leetcode.com/problems/add-two-integers/) | Easy | [Ques1.c](./Question-01/Ques1.c) | Direct addition |
| 02 | [2469. Convert the Temperature](https://leetcode.com/problems/convert-the-temperature/) | Easy | [Ques2.c](./Question-02/Ques2.c) | Apply conversion formulas |
| 03 | [412. FizzBuzz](https://leetcode.com/problems/fizzbuzz/) | Easy | [Ques3.c](./Question-03/Ques3.c) | Divisor checks, string build |
| 04 | [1480. Running Sum of 1d Array](https://leetcode.com/problems/running-sum-of-1d-array/) | Easy | [Ques4.c](./Question-04/Ques4.c) | Prefix sum |
| 05 | [1672. Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth/) | Easy | [Ques5.c](./Question-05/Ques5.c) | Row sums, track max |
| 06 | [1365. How Many Numbers Are Smaller Than the Current Number](https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number/) | Easy | [Ques6.c](./Question-06/Ques6.c) | Brute-force counting |
| 07 | [1295. Find Numbers with Even Number of Digits](https://leetcode.com/problems/find-numbers-with-even-number-of-digits/) | Easy | [Ques7.c](./Question-07/Ques7.c) | Digit counting by division |
| 08 | [1929. Concatenation of Array](https://leetcode.com/problems/concatenation-of-array/) | Easy | [Ques8.c](./Question-08/Ques8.c) | Mirror each element |
| 09 | [1512. Number of Good Pairs](https://leetcode.com/problems/number-of-good-pairs/) | Easy | [Ques9.c](./Question-09/Ques9.c) | Pairwise comparison |
| 10 | [121. Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | Easy | [Ques10.c](./Question-10/Ques10.c) | Track min price, max profit |
| 11 | [217. Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) | Easy | [Ques11.c](./Question-11/Ques11.c) | Sort, compare neighbours |
| 12 | [283. Move Zeroes](https://leetcode.com/problems/move-zeroes/) | Easy | [Ques12.c](./Question-12/Ques12.c) | Two indices, in place |
| 13 | [125. Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | Easy | [Ques13.c](./Question-13/Ques13.c) | Two pointers, skip non-alnum |
| 14 | [268. Missing Number](https://leetcode.com/problems/missing-number/) | Easy | [Ques14.c](./Question-14/Ques14.c) | Gauss sum formula |
| 15 | [15. 3Sum](https://leetcode.com/problems/3sum/) | Medium | [Ques15.c](./Question-15/Ques15.c) | Sort + two pointers |
| 16 | [238. Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | Medium | [Ques16.c](./Question-16/Ques16.c) | Prefix and suffix products |

## Folder layout

```text
.
├── README.md
├── Question-01/
│   ├── Ques1.c
│   └── README.md
├── Question-02/
│   ├── Ques2.c
│   └── README.md
├── ...
└── Question-16/
    ├── Ques16.c
    └── README.md
```

## Compiling and running

Every solution is a single C file. Compile any of them with GCC:

```bash
cd Question-01
gcc Ques1.c -o ques1
```

Most files contain only the LeetCode solution function, so they compile cleanly but have no `main()`. To run one locally, add a small `main()` that calls the function with a sample input.
