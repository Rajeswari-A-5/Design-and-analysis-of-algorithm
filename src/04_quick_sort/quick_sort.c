#include <stdio.h>

int partition(int A[], int left, int right)
{
    int loc = left;
    int temp;

    while (left < right)
    {
        while (A[loc] <= A[right] && loc < right)
            right--;
        if (A[loc] > A[right])
        {
            temp = A[loc];
            A[loc] = A[right];
            A[right] = temp;
            loc = right;
            left++;
        }
        while (A[loc] >= A[left] && loc > left)
            left++;
        if (A[loc] < A[left])
        {
            temp = A[loc];
            A[loc] = A[left];
            A[left] = temp;
            loc = left;
            right--;
        }
    }
    return loc;
}

void quicksort(int A[], int first, int last)
{
    int p;
    if (first < last)
    {
        p = partition(A, first, last);
        quicksort(A, first, p - 1);
        quicksort(A, p + 1, last);
    }
}

int main()
{
    int A[20], n, i;

    printf("Enter no. of elements : ");
    scanf("%d", &n);

    printf("Enter elements :\n");
    for (i = 0; i < n; i++)
        scanf("%d", &A[i]);

    quicksort(A, 0, n - 1);

    printf("Sorted array:\n");
    for (i = 0; i < n; i++)
        printf("%d ", A[i]);
    printf("\n");

    return 0;
}
