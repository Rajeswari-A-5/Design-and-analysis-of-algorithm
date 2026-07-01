# 15-Puzzle (Branch and Bound)

**Category:** Branch and Bound

## Description
The 15-puzzle is a sliding-tile puzzle on a 4×4 grid with one blank cell.
This program demonstrates one expansion step of a Branch and Bound search:
from the current board, it evaluates every legal slide of the blank tile
and computes each resulting state's cost as `cost = level + h`, where `h`
is the number of misplaced tiles (a simple, inadmissible-free heuristic
used to rank/prune branches in the full search tree).

## Algorithm
```
cost(state) = level(state) + countMisplaced(state)

branchBound(board, blankX, blankY):
    print the initial board and its cost
    for each of the 4 possible slide directions:
        if the move is within bounds:
            apply the move
            compute its cost
            print the resulting board and cost
            undo the move
```

A complete solver would push each generated state into a priority queue
ordered by cost and keep expanding the lowest-cost node until the goal
state is reached; this program shows the single-level cost evaluation
step that drives that search.

## Complexity
| Metric | Value                                                        |
|--------|---------------------------------------------------------------|
| Time   | O(b^d) worst case for a full search (b = branching factor ≈ 4, d = solution depth) |
| Space  | O(N²) per state; O(b^d) for the full frontier                 |

## Build & Run
```bash
gcc fifteen_puzzle.c -o fifteen_puzzle
./fifteen_puzzle
```

## Sample Input/Output
```
Initial Board:
 1  2  3  4
 5  6  0  8
 9 10  7 11
13 14 15 12

Level = 0 Heuristic = 2 Cost = 2

Move Cost: 4
 1  2  0  4
 5  6  3  8
 9 10  7 11
13 14 15 12

Move Cost: 2
 1  2  3  4
 5  6  7  8
 9 10  0 11
13 14 15 12
...
```
