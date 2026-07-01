# Sum of Subsets

**Category:** Backtracking

## Description
Given a set of positive weights (sorted in non-decreasing order) and a
target sum `m`, finds all subsets whose elements add up exactly to `m`.
At each step the algorithm decides whether to include or exclude the
current weight, pruning branches that can't possibly reach the target
(using bounding checks against the remaining sum `r`).

## Algorithm
```
sumOfSub(s, k, r):     # s = sum so far, k = current index, r = sum of remaining weights
    include w[k]:
        if s + w[k] == m: record this subset
        else if s + w[k] + w[k+1] <= m: sumOfSub(s + w[k], k+1, r - w[k])
    exclude w[k]:
        if s + r - w[k] >= m and s + w[k+1] <= m: sumOfSub(s, k+1, r - w[k])
```

## Complexity
| Metric | Value                          |
|--------|--------------------------------|
| Time   | O(2ⁿ) worst case               |
| Space  | O(n) recursion stack           |

## Build & Run
```bash
gcc sum_of_subsets.c -o sum_of_subsets
./sum_of_subsets
```

## Sample Input/Output
```
Enter no. of elements: 6
Enter elements in non-decreasing order:
5 7 10 12 15 18
Enter required sum: 22
Subsets with sum = 22 are:
{ 10 12 }
{ 5 7 10 }
{ 7 15 }
```
