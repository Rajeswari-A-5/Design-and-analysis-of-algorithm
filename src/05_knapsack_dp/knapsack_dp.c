#include <stdio.h>

int main()
{
    int n, M;
    int p[20], w[20];
    int V[20][20];
    int i, j;

    printf("Enter number of objects: ");
    scanf("%d", &n);

    printf("Enter knapsack capacity: ");
    scanf("%d", &M);

    printf("Enter profits:\n");
    for (i = 1; i <= n; i++)
        scanf("%d", &p[i]);

    printf("Enter weights:\n");
    for (i = 1; i <= n; i++)
        scanf("%d", &w[i]);

    /* Initialization */
    for (i = 0; i <= n; i++)
        V[i][0] = 0;
    for (j = 0; j <= M; j++)
        V[0][j] = 0;

    /* Dynamic Programming */
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= M; j++)
        {
            if (w[i] <= j)
            {
                if (V[i - 1][j] > p[i] + V[i - 1][j - w[i]])
                    V[i][j] = V[i - 1][j];
                else
                    V[i][j] = p[i] + V[i - 1][j - w[i]];
            }
            else
            {
                V[i][j] = V[i - 1][j];
            }
        }
    }

    printf("Maximum profit = %d\n", V[n][M]);
    return 0;
}
