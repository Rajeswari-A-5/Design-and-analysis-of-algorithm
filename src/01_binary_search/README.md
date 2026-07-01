# Binary Search

**Category:** Divide and Conquer

## Description
Binary Search finds the position of a target value `k` within a **sorted**
array `A` by repeatedly dividing the search interval in half. If the target
is smaller than the middle element, the search continues in the left half;
otherwise it continues in the right half.

## Algorithm
```
BinarySearch(A, l, u, k):
    if l > u: return -1
    mid = (l + u) / 2
    if k == A[mid]: return mid
    if k <  A[mid]: return BinarySearch(A, l, mid-1, k)
    else:           return BinarySearch(A, mid+1, u, k)
```

## Complexity
| Case    | Time     |
|---------|----------|
| Best    | O(1)     |
| Average | O(log n) |
| Worst   | O(log n) |

Space: O(log n) (recursion stack) — O(1) with an iterative version.

## Build & Run
```bash
gcc binary_search.c -o binary_search
./binary_search
```

## Sample Input/Output
```
Enter number of elements: 7
Enter sorted elements:
2 3 4 5 8 9 10
Enter element to search: 9
Element found at index 6
```
