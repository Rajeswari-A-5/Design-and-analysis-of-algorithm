# Quick Sort

**Category:** Divide and Conquer

## Description
Quick Sort picks a pivot, partitions the array so smaller elements go left
and larger elements go right of the pivot, then recursively sorts each
partition. This version uses a two-pointer partition scheme (no fixed pivot
index — the "loc" pointer converges from both ends).

## Algorithm
```
quicksort(A, first, last):
    if first < last:
        p = partition(A, first, last)
        quicksort(A, first, p-1)
        quicksort(A, p+1, last)
```

## Complexity
| Case    | Time       |
|---------|------------|
| Best    | O(n log n) |
| Average | O(n log n) |
| Worst   | O(n²)      |

Space: O(log n) average recursion stack. In-place, not stable.

## Build & Run
```bash
gcc quick_sort.c -o quick_sort
./quick_sort
```

## Sample Input/Output
```
Enter no. of elements : 5
Enter elements :
9 7 21 5 18
Sorted array:
5 7 9 18 21
```
