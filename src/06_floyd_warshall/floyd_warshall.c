#include <stdio.h>
#define INF 999

int main()
{
    int n;
    int cost[10][10], A[10][10];
    int i, j, k;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost adjacency matrix (use 999 for no edge):\n");
    for (i = 1; i <= n; i++)
        for (j = 1; j <= n; j++)
            scanf("%d", &cost[i][j]);

    /* Copy cost matrix into A */
    for (i = 1; i <= n; i++)
        for (j = 1; j <= n; j++)
            A[i][j] = cost[i][j];

    for (k = 1; k <= n; k++)
        for (i = 1; i <= n; i++)
            for (j = 1; j <= n; j++)
                if (A[i][j] > A[i][k] + A[k][j])
                    A[i][j] = A[i][k] + A[k][j];

    /* Output */
    printf("\nAll-Pairs Shortest Path Matrix:\n");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
            printf("%d ", A[i][j]);
        printf("\n");
    }

    return 0;
}
