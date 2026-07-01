#include <stdio.h>

void merge(int A[], int l, int mid, int r)
{
    int i = l, j = mid + 1, k = 0;
    int C[50];

    while (i <= mid && j <= r)
    {
        if (A[i] <= A[j])
        {
            C[k] = A[i];
            i++;
        }
        else
        {
            C[k] = A[j];
            j++;
        }
        k++;
    }

    if (i > mid)
    {
        while (j <= r)
        {
            C[k] = A[j];
            j++;
            k++;
        }
    }
    else
    {
        while (i <= mid)
        {
            C[k] = A[i];
            i++;
            k++;
        }
    }

    for (i = l, j = 0; i <= r; i++, j++)
        A[i] = C[j];
}

void mergeSort(int A[], int l, int r)
{
    int mid;
    if (l < r)
    {
        mid = (l + r) / 2;
        mergeSort(A, l, mid);
        mergeSort(A, mid + 1, r);
        merge(A, l, mid, r);
    }
}

int main()
{
    int A[50], n, i;

    printf("Enter no.of elements : ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &A[i]);

    mergeSort(A, 0, n - 1);

    printf("Sorted array:\n");
    for (i = 0; i < n; i++)
        printf("%d ", A[i]);
    printf("\n");

    return 0;
}
