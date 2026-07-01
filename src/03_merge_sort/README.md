# Merge Sort

**Category:** Divide and Conquer

## Description
Merge Sort recursively splits the array into halves, sorts each half, and
merges the two sorted halves back together in linear time.

## Algorithm
```
mergeSort(A, l, r):
    if l < r:
        mid = (l + r) / 2
        mergeSort(A, l, mid)
        mergeSort(A, mid+1, r)
        merge(A, l, mid, r)
```

## Complexity
| Case    | Time       |
|---------|------------|
| Best    | O(n log n) |
| Average | O(n log n) |
| Worst   | O(n log n) |

Space: O(n) auxiliary array. Stable sort.

## Build & Run
```bash
gcc merge_sort.c -o merge_sort
./merge_sort
```

## Sample Input/Output
```
Enter no.of elements : 5
Enter elements:
90 6 88 22 7
Sorted array:
6 7 22 88 90
```
