# Design and Analysis of Algorithms — Lab Programs

A collection of 14 classic algorithms implemented in C, covering
Divide and Conquer, Dynamic Programming, Greedy Techniques, Backtracking,
and Branch and Bound. Each program is self-contained, takes input from
`stdin`, and ships with its own README explaining the algorithm,
pseudocode, and complexity analysis.

## Contents

| # | Program | Category | Directory |
|---|---------|----------|-----------|
| 1 | Binary Search | Divide and Conquer | [`src/01_binary_search`](src/01_binary_search) |
| 2 | Max-Min | Divide and Conquer | [`src/02_max_min`](src/02_max_min) |
| 3 | Merge Sort | Divide and Conquer | [`src/03_merge_sort`](src/03_merge_sort) |
| 4 | Quick Sort | Divide and Conquer | [`src/04_quick_sort`](src/04_quick_sort) |
| 5 | 0/1 Knapsack | Dynamic Programming | [`src/05_knapsack_dp`](src/05_knapsack_dp) |
| 6 | All-Pairs Shortest Path (Floyd–Warshall) | Dynamic Programming | [`src/06_floyd_warshall`](src/06_floyd_warshall) |
| 7 | Fractional Knapsack | Greedy | [`src/07_fractional_knapsack_greedy`](src/07_fractional_knapsack_greedy) |
| 8 | Prim's Algorithm (MST) | Greedy | [`src/08_prims_mst`](src/08_prims_mst) |
| 9 | Kruskal's Algorithm (MST) | Greedy | [`src/09_kruskals_mst`](src/09_kruskals_mst) |
| 10 | N-Queens | Backtracking | [`src/10_n_queens`](src/10_n_queens) |
| 11 | Sum of Subsets | Backtracking | [`src/11_sum_of_subsets`](src/11_sum_of_subsets) |
| 12 | M-Coloring (Graph Coloring) | Backtracking | [`src/12_graph_coloring`](src/12_graph_coloring) |
| 13 | Hamiltonian Cycle | Backtracking | [`src/13_hamiltonian_cycle`](src/13_hamiltonian_cycle) |
| 14 | 15-Puzzle | Branch and Bound | [`src/14_fifteen_puzzle`](src/14_fifteen_puzzle) |

## Requirements

- A C compiler (`gcc` or `clang`)
- `make` (optional, for building everything at once)

## Build

Build every program at once:

```bash
make
```

Compiled binaries are placed in `bin/`. Build a single program instead:

```bash
make binary_search
```

Or compile any program directly:

```bash
gcc src/05_knapsack_dp/knapsack_dp.c -o knapsack_dp
./knapsack_dp
```

Clean up build artifacts:

```bash
make clean
```

## Repository Structure

```
.
├── README.md
├── LICENSE
├── Makefile
├── .gitignore
├── .github/workflows/build.yml   # CI: compiles every program on push
└── src/
    ├── 01_binary_search/
    │   ├── binary_search.c
    │   └── README.md
    ├── 02_max_min/
    │   ├── max_min.c
    │   └── README.md
    └── ...
```

Each subdirectory under `src/` is independent: one `.c` file plus a
`README.md` documenting the algorithm, its time/space complexity, and a
sample input/output run.

## License

Released under the MIT License — see [LICENSE](LICENSE).
