#include <stdio.h>

int parent[20];

int find(int i)
{
    while (parent[i] != 0)
        i = parent[i];
    return i;
}

void uni(int i, int j)
{
    parent[j] = i;
}

int main()
{
    int n, i, j;
    int a = 0, b = 0;
    int min, mincost = 0;
    int cost[20][20];
    int ne = 1;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter the cost adjacency matrix:\n");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            scanf("%d", &cost[i][j]);
            if (cost[i][j] == 0)
                cost[i][j] = 999;
        }
    }

    printf("\nEdges in Minimum Cost Spanning Tree:\n");
    while (ne < n)
    {
        min = 999;
        for (i = 1; i <= n; i++)
        {
            for (j = 1; j <= n; j++)
            {
                if (cost[i][j] < min)
                {
                    min = cost[i][j];
                    a = i;
                    b = j;
                }
            }
        }

        i = find(a);
        j = find(b);

        if (i != j)
        {
            printf("%d edge (%d,%d) = %d\n", ne++, a, b, min);
            mincost = mincost + min;
            uni(i, j);
        }
        cost[a][b] = cost[b][a] = 999;
    }

    printf("\nMinimum cost = %d\n", mincost);
    return 0;
}
