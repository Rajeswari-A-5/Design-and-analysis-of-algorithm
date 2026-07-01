# Hamiltonian Cycle

**Category:** Backtracking

## Description
Finds all Hamiltonian cycles in a graph — cycles that visit every vertex
exactly once and return to the starting vertex. The search fixes vertex 1
as the start and extends the path one vertex at a time, backtracking when
a candidate vertex isn't adjacent to the previous one or has already been
visited.

## Algorithm
```
Hamiltonian(k):
    loop:
        NextValue(k)          # next candidate vertex for position k
        if x[k] == 0: return  # exhausted -> backtrack
        if k == n: record x[1..n] + x[1] as a cycle
        else: Hamiltonian(k + 1)
```

## Complexity
| Metric | Value              |
|--------|--------------------|
| Time   | O(n!) worst case   |
| Space  | O(n) recursion stack + O(n²) adjacency matrix |

## Build & Run
```bash
gcc hamiltonian_cycle.c -o hamiltonian_cycle
./hamiltonian_cycle
```

## Sample Input/Output
```
Enter number of vertices: 5
Enter adjacency matrix:
0 1 1 0 1
1 0 1 1 1
1 1 0 1 0
0 1 1 0 1
1 1 0 1 0

Hamiltonian Cycles:
Cycle: 1 2 3 4 5 1
Cycle: 1 5 4 3 2 1
```
