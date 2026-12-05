# Ques 15 — 3Sum

**LeetCode:** [15. 3Sum](https://leetcode.com/problems/3sum/) · **Difficulty:** Medium · **Language:** C

## Problem

Given an integer array `nums`, return all the **unique** triplets `[nums[i], nums[j], nums[k]]` such that `i != j`, `i != k`, `j != k`, and `nums[i] + nums[j] + nums[k] == 0`. The solution set must not contain duplicate triplets.

**Example**

```text
Input: nums = [-1,0,1,2,-1,-4]
Output: [[-1,-1,2],[-1,0,1]]
```

**Constraints**

- `3 <= nums.length <= 3000`
- `-10^5 <= nums[i] <= 10^5`

## Solution

File: [`Ques15.c`](./Ques15.c)

```c
qsort(nums, (size_t)numsSize, sizeof(int), cmpThreeSum);

for (int i = 0; i < numsSize - 2; i++) {
    if (nums[i] > 0) break;                       // no zero-sum triplet can start here
    if (i > 0 && nums[i] == nums[i - 1]) continue; // skip duplicate first elements

    int left = i + 1, right = numsSize - 1;
    while (left < right) {
        long long sum = (long long)nums[i] + nums[left] + nums[right];
        /* ... */
    }
}
```

## Approach

1. **Sort** the array. Sorting makes the two-pointer sweep possible and puts equal values next to each other, which is what allows duplicate triplets to be skipped.
2. **Fix the first element** at index `i`. If it is greater than `0`, stop — in a sorted array every later element is at least as large, so no triplet can sum to zero.
3. **Two pointers** `left = i + 1` and `right = n - 1` search for a pair that completes the sum:
   - sum `== 0` → record the triplet, then move both pointers and skip equal neighbours.
   - sum `< 0` → `left++` to increase the sum.
   - sum `>` 0 → `right--` to decrease it.
4. **Skip duplicates** at every level: for `i`, for `left`, and for `right`. This is what guarantees each triplet appears only once.
5. The result array starts at capacity 16 and **doubles with `realloc`** whenever it fills up, so the number of triplets does not have to be known in advance. `returnColumnSizes` is grown in step with it.

The sum is computed in `long long` because three values near `10^5` are safe, but keeping it wide rules out any overflow surprise if constraints change.

## Complexity

- **Time:** O(n²) — one O(n) two-pointer pass for each of the n fixed elements, after an O(n log n) sort
- **Space:** O(1) extra besides the output

## How to run

```bash
gcc Ques15.c -o ques15
```
