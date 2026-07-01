#include <stdio.h>

int BinarySearch(int A[], int l, int u, int k)
{
    int mid;
    if (l > u)
        return -1;
    mid = (l + u) / 2;
    if (k == A[mid])
        return mid;
    else if (k < A[mid])
        return BinarySearch(A, l, mid - 1, k);
    else
        return BinarySearch(A, mid + 1, u, k);
}

int main()
{
    int A[50], n, i, k, result;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter sorted elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &A[i]);

    printf("Enter element to search: ");
    scanf("%d", &k);

    result = BinarySearch(A, 0, n - 1, k);

    if (result != -1)
        printf("Element found at index %d\n", result);
    else
        printf("Element not found!\n");

    return 0;
}
