# 0/1 Knapsack (Dynamic Programming)

**Category:** Dynamic Programming

## Description
Given `n` items each with a profit and weight, and a knapsack of capacity
`M`, choose a subset of items (each item taken whole or not at all) that
maximizes total profit without exceeding capacity.

## Algorithm
```
V[i][0] = 0 for all i
V[0][j] = 0 for all j
for i in 1..n:
    for j in 1..M:
        if w[i] <= j:
            V[i][j] = max(V[i-1][j], p[i] + V[i-1][j-w[i]])
        else:
            V[i][j] = V[i-1][j]
answer = V[n][M]
```

## Complexity
| Metric | Value    |
|--------|----------|
| Time   | O(n·M)   |
| Space  | O(n·M)   |

## Build & Run
```bash
gcc knapsack_dp.c -o knapsack_dp
./knapsack_dp
```

## Sample Input/Output
```
Enter number of objects: 4
Enter Knapsack capacity: 7
Enter profit: 1 4 5 7
Enter weight: 1 3 4 5
Maximum profit: 9
```
