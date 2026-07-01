#include <stdio.h>

int w[20], x[20];
int n, m;

void printSubset(int k)
{
    int i;
    printf("{ ");
    for (i = 1; i <= k; i++)
    {
        if (x[i] == 1)
            printf("%d ", w[i]);
    }
    printf("}\n");
}

/* s = sum of included weights so far, k = current index, r = sum of remaining weights */
void sumOfSub(int s, int k, int r)
{
    x[k] = 1;
    if (s + w[k] == m)
    {
        printSubset(k);
    }
    else if (s + w[k] + w[k + 1] <= m)
    {
        sumOfSub(s + w[k], k + 1, r - w[k]);
    }

    if ((s + r - w[k] >= m) && (s + w[k + 1] <= m))
    {
        x[k] = 0;
        sumOfSub(s, k + 1, r - w[k]);
    }
}

int main()
{
    int i, sum = 0;

    printf("Enter no. of elements: ");
    scanf("%d", &n);

    printf("Enter elements in non-decreasing order:\n");
    for (i = 1; i <= n; i++)
    {
        scanf("%d", &w[i]);
        sum += w[i];
    }

    printf("Enter required sum: ");
    scanf("%d", &m);

    if (sum < m)
    {
        printf("No solution exists\n");
    }
    else
    {
        printf("Subsets with sum = %d are:\n", m);
        sumOfSub(0, 1, sum);
    }

    return 0;
}
