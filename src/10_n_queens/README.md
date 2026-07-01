# N-Queens Problem

**Category:** Backtracking

## Description
Places `n` queens on an `n × n` chessboard such that no two queens attack
each other (no shared row, column, or diagonal). The solver places queens
row by row, backtracking whenever a placement leads to a conflict.

## Algorithm
```
solveNQueens(row):
    if row == n: print current board (a solution); return
    for col in 0..n-1:
        if isSafe(row, col):
            place queen at (row, col)
            solveNQueens(row + 1)
            remove queen at (row, col)   # backtrack
```

## Complexity
| Metric | Value                    |
|--------|--------------------------|
| Time   | O(n!) worst case         |
| Space  | O(n²) board + O(n) stack |

## Build & Run
```bash
gcc n_queens.c -o n_queens
./n_queens
```

## Sample Input/Output
```
Enter the number of queens: 4
Solution:
. Q . .
. . . Q
Q . . .
. . Q .
...
```
(Prints every distinct solution for the given board size.)
