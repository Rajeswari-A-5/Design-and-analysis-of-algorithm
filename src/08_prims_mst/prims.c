#include <stdio.h>
#define INF 999

int main()
{
    int n;
    int cost[10][10], near[10], t[10][2];
    int i, j, k, u, v;
    int min, mincost = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost adjacency matrix (use 999 for no edge):\n");
    for (i = 1; i <= n; i++)
        for (j = 1; j <= n; j++)
            scanf("%d", &cost[i][j]);

    min = INF;
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            if (cost[i][j] < min)
            {
                min = cost[i][j];
                u = i;
                v = j;
            }
        }
    }

    t[1][0] = u;
    t[1][1] = v;
    mincost = min;

    for (i = 1; i <= n; i++)
    {
        if (cost[i][u] < cost[i][v])
            near[i] = u;
        else
            near[i] = v;
    }
    near[u] = 0;
    near[v] = 0;

    for (i = 2; i <= n - 1; i++)
    {
        min = INF;
        for (j = 1; j <= n; j++)
        {
            if (near[j] != 0 && cost[j][near[j]] < min)
            {
                min = cost[j][near[j]];
                k = j;
            }
        }
        t[i][0] = k;
        t[i][1] = near[k];
        mincost = mincost + cost[k][near[k]];
        near[k] = 0;

        for (j = 1; j <= n; j++)
        {
            if (near[j] != 0 && cost[j][near[j]] > cost[j][k])
                near[j] = k;
        }
    }

    printf("\nEdges in Minimum Spanning Tree:\n");
    for (i = 1; i <= n - 1; i++)
        printf("(%d , %d)\n", t[i][0], t[i][1]);

    printf("\nMinimum cost = %d\n", mincost);
    return 0;
}
