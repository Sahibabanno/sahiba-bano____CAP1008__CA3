# Ques 13 — Valid Palindrome

**LeetCode:** [125. Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) · **Difficulty:** Easy · **Language:** C

## Problem

A phrase is a palindrome if, after converting all uppercase letters to lowercase and removing all non-alphanumeric characters, it reads the same forwards and backwards. Given a string `s`, return `true` if it is a palindrome, otherwise `false`.

**Example**

```text
Input: s = "A man, a plan, a canal: Panama"
Output: true
Explanation: "amanaplanacanalpanama" is a palindrome.
```

**Constraints**

- `1 <= s.length <= 2 * 10^5`
- `s` consists only of printable ASCII characters

## Solution

File: [`Ques13.c`](./Ques13.c)

```c
while (left < right) {
    while (left < right && !isalnum((unsigned char)s[left]))  left++;
    while (left < right && !isalnum((unsigned char)s[right])) right--;
    if (tolower((unsigned char)s[left]) != tolower((unsigned char)s[right])) return false;
    left++;  right--;
}
return true;
```

## Approach

Two pointers start at both ends and move inward. Each pointer first skips characters that are not letters or digits, so spaces and punctuation are ignored without building a filtered copy of the string. The two surviving characters are then compared case-insensitively with `tolower`. If any comparison fails the string is not a palindrome; if the pointers meet, it is.

The `(unsigned char)` casts are important: `isalnum` and `tolower` require an `unsigned char` (or `EOF`), and passing a negative `char` is undefined behaviour.

## Complexity

- **Time:** O(n) — each character visited at most once
- **Space:** O(1)

## How to run

```bash
gcc Ques13.c -o ques13
```
