# Max-Min (Divide and Conquer)

**Category:** Divide and Conquer

## Description
Finds both the maximum and minimum elements of an array using a
divide-and-conquer strategy that makes fewer comparisons than scanning
the array twice.

## Algorithm
```
MaxMin(a, i, j, max, min):
    if i == j: max = min = a[i]
    else if i == j - 1: compare the pair directly
    else:
        mid = (i + j) / 2
        MaxMin(a, i, mid, max, min)
        MaxMin(a, mid+1, j, max1, min1)
        max = max(max, max1)
        min = min(min, min1)
```

## Complexity
| Case | Comparisons | Time |
|------|-------------|------|
| All cases | ~3n/2 | O(n) |

Space: O(log n) recursion stack.

## Build & Run
```bash
gcc max_min.c -o max_min
./max_min
```

## Sample Input/Output
```
Enter number of elements: 7
Enter elements:
90 8 66 7 55 44 99
Maximum = 99
Minimum = 7
```
