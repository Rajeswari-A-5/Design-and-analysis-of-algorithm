# All-Pairs Shortest Path (Floyd–Warshall)

**Category:** Dynamic Programming

## Description
Computes the shortest path distance between every pair of vertices in a
weighted graph by iteratively considering each vertex `k` as an
intermediate point and relaxing `A[i][j] = min(A[i][j], A[i][k] + A[k][j])`.

## Algorithm
```
A = copy of cost matrix
for k in 1..n:
    for i in 1..n:
        for j in 1..n:
            A[i][j] = min(A[i][j], A[i][k] + A[k][j])
```

## Complexity
| Metric | Value |
|--------|-------|
| Time   | O(n³) |
| Space  | O(n²) |

## Build & Run
```bash
gcc floyd_warshall.c -o floyd_warshall
./floyd_warshall
```

## Sample Input/Output
```
Enter number of vertices: 3
Enter cost adjacency matrix (use 999 for no edge):
0 4 11
6 0 2
3 999 0
All-Pairs Shortest Path Matrix:
0 4 6
5 0 2
3 7 0
```
