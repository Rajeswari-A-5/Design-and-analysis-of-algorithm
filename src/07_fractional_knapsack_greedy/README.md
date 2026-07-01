# Fractional Knapsack (Greedy)

**Category:** Greedy Technique

## Description
Unlike 0/1 Knapsack, fractions of an item may be taken. The greedy strategy
sorts items by profit/weight ratio in decreasing order and fills the
knapsack greedily, taking a fraction of the last item if it doesn't fit
whole. This greedy choice is provably optimal for the fractional variant.

## Algorithm
```
sort items by (p[i]/w[i]) descending
for each item in sorted order:
    if it fits fully: take it entirely
    else: take the fraction that fills remaining capacity, stop
```

## Complexity
| Metric | Value            |
|--------|------------------|
| Time   | O(n²) (selection-sort based ranking) / O(n log n) with a proper sort |
| Space  | O(n)             |

## Build & Run
```bash
gcc fractional_knapsack.c -o fractional_knapsack
./fractional_knapsack
```

## Sample Input/Output
```
Enter number of objects: 3
Enter profits:
60
100
120
Enter weights:
10
20
30
Enter knapsack capacity: 50
Solution vector:
x[1] = 1.00
x[2] = 1.00
x[3] = 0.67
Maximum profit = 240.00
```
