#include <stdio.h>

void greedyKnapsack(int n, float p[], float w[], float m)
{
    float x[n], ratio[n];
    float U = m, profit = 0;
    int i, j;

    for (i = 0; i < n; i++)
        ratio[i] = p[i] / w[i];

    /* Sort items in decreasing order of profit/weight ratio */
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (ratio[i] < ratio[j])
            {
                float temp;
                temp = ratio[i]; ratio[i] = ratio[j]; ratio[j] = temp;
                temp = p[i];     p[i] = p[j];         p[j] = temp;
                temp = w[i];     w[i] = w[j];         w[j] = temp;
            }
        }
    }

    for (i = 0; i < n; i++)
        x[i] = 0.0;

    for (i = 0; i < n; i++)
    {
        if (w[i] > U)
            break;
        x[i] = 1.0;
        U = U - w[i];
        profit = profit + p[i];
    }

    if (i < n)
    {
        x[i] = U / w[i];
        profit = profit + x[i] * p[i];
    }

    printf("\nSolution vector:\n");
    for (i = 0; i < n; i++)
        printf("x[%d] = %.2f\n", i + 1, x[i]);

    printf("\nMaximum profit = %.2f\n", profit);
}

int main()
{
    int n, i;
    float p[20], w[20], m;

    printf("Enter number of objects: ");
    scanf("%d", &n);

    printf("Enter profits:\n");
    for (i = 0; i < n; i++)
        scanf("%f", &p[i]);

    printf("Enter weights:\n");
    for (i = 0; i < n; i++)
        scanf("%f", &w[i]);

    printf("Enter knapsack capacity: ");
    scanf("%f", &m);

    greedyKnapsack(n, p, w, m);
    return 0;
}
