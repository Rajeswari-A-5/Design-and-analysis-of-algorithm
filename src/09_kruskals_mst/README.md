# Kruskal's Algorithm (Minimum Spanning Tree)

**Category:** Greedy Technique

## Description
Builds a Minimum Spanning Tree by repeatedly picking the globally cheapest
remaining edge and adding it to the tree as long as it doesn't form a
cycle, using a union-find (`find`/`uni`) structure to detect cycles.

## Algorithm
```
while edges chosen < n - 1:
    pick the cheapest remaining edge (a, b)
    if find(a) != find(b):        # different components
        add edge (a, b) to the MST
        union the two components
    remove/disable edge (a, b) from further consideration
```

## Complexity
| Metric | Value                                              |
|--------|-----------------------------------------------------|
| Time   | O(n²) here (matrix scan for min each round); O(E log E) with a sorted edge list + union-find by rank |
| Space  | O(n²)                                               |

## Build & Run
```bash
gcc kruskals.c -o kruskals
./kruskals
```

## Sample Input/Output
```
Enter number of vertices: 4
Enter the cost adjacency matrix:
0 10 6 5
10 0 15 0
6 15 0 4
5 0 4 0
Edges in Minimum Cost Spanning Tree:
1 edge (3,4) = 4
2 edge (1,4) = 5
3 edge (1,2) = 10
Minimum cost = 19
```
