#include <stdio.h>
#define MAX 10

int n;               /* number of vertices */
int G[MAX][MAX];      /* adjacency matrix */
int x[MAX];           /* solution array */

/* Finds the next candidate vertex for position k */
void NextValue(int k)
{
    int j;
    while (1)
    {
        x[k] = (x[k] + 1) % (n + 1); /* next vertex */
        if (x[k] == 0)
            return;

        /* Check if there is an edge from the previous vertex */
        if (G[x[k - 1]][x[k]] != 0)
        {
            /* Check distinctness */
            for (j = 1; j < k; j++)
                if (x[j] == x[k])
                    break;

            if (j == k)
            {
                /* If not the last vertex, or it closes the cycle, accept it */
                if ((k < n) || (k == n && G[x[n]][x[1]] != 0))
                    return;
            }
        }
    }
}

void Hamiltonian(int k)
{
    while (1)
    {
        NextValue(k);
        if (x[k] == 0)
            return;

        if (k == n)
        {
            printf("Cycle: ");
            for (int i = 1; i <= n; i++)
                printf("%d ", x[i]);
            printf("%d\n", x[1]); /* return to start */
        }
        else
        {
            Hamiltonian(k + 1);
        }
    }
}

int main()
{
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            scanf("%d", &G[i][j]);

    for (int i = 1; i <= n; i++)
        x[i] = 0;
    x[1] = 1; /* start from vertex 1 */

    printf("\nHamiltonian Cycles:\n");
    Hamiltonian(2);

    return 0;
}
