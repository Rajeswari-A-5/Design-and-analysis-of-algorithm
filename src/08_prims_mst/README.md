# Prim's Algorithm (Minimum Spanning Tree)

**Category:** Greedy Technique

## Description
Builds a Minimum Spanning Tree (MST) by starting from the cheapest edge and
repeatedly adding the lowest-cost edge that connects a vertex outside the
current tree to a vertex inside it, using a `near[]` array to track the
cheapest connecting vertex for each unvisited vertex.

## Algorithm
```
pick the globally cheapest edge (u, v) as the initial tree
near[i] = u or v, whichever is closer, for every other vertex
repeat n-2 times:
    pick vertex k not yet in tree with the smallest cost[k][near[k]]
    add edge (k, near[k]) to the tree
    mark k as included, update near[] for remaining vertices
```

## Complexity
| Metric | Value                          |
|--------|--------------------------------|
| Time   | O(n²) with adjacency matrix    |
| Space  | O(n²)                          |

## Build & Run
```bash
gcc prims.c -o prims
./prims
```

## Sample Input/Output
```
Enter number of vertices: 3
Enter cost adjacency matrix (use 999 for no edge):
0 4 1
4 0 3
1 3 0
Edges in Minimum Spanning Tree:
(1 , 3)
(3 , 2)
Minimum cost = 4
```
