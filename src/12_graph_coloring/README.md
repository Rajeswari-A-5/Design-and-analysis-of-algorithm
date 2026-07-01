# M-Coloring Problem (Graph Coloring)

**Category:** Backtracking

## Description
Determines all the ways to color the vertices of a graph using at most
`m` colors so that no two adjacent vertices share the same color. Colors
are assigned to vertices one at a time; `NextValue` finds the next color
for a vertex that doesn't conflict with already-colored neighbors, and the
search backtracks when no color works.

## Algorithm
```
mColoring(k):
    loop:
        NextValue(k)              # try the next feasible color for vertex k
        if x[k] == 0: return      # no more options -> backtrack
        if k == n: record this coloring as a solution
        else: mColoring(k + 1)
```

## Complexity
| Metric | Value            |
|--------|------------------|
| Time   | O(mⁿ) worst case |
| Space  | O(n) recursion stack + O(n²) adjacency matrix |

## Build & Run
```bash
gcc graph_coloring.c -o graph_coloring
./graph_coloring
```

## Sample Input/Output
```
Enter number of vertices: 4
Enter number of colors: 3
Enter adjacency matrix:
0 1 1 1
1 0 1 0
1 1 0 1
1 0 1 0

Possible solutions:
Solution: 1 2 3 2
Solution: 1 3 2 3
Solution: 2 1 3 1
Solution: 2 3 1 3
Solution: 3 1 2 1
Solution: 3 2 1 2
```
