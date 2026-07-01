#include <stdio.h>
#include <stdlib.h>
#define MAX 20

int board[MAX][MAX];
int n;

int isSafe(int row, int col)
{
    int i, j;

    for (i = 0; i < row; i++)
        if (board[i][col])
            return 0;

    for (i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--)
        if (board[i][j])
            return 0;

    for (i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++)
        if (board[i][j])
            return 0;

    return 1;
}

void printBoard()
{
    int i, j;
    printf("Solution:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (board[i][j])
                printf("Q ");
            else
                printf(". ");
        }
        printf("\n");
    }
    printf("\n");
}

void solveNQueens(int row)
{
    if (row == n)
    {
        printBoard();
        return;
    }

    for (int col = 0; col < n; col++)
    {
        if (isSafe(row, col))
        {
            board[row][col] = 1;
            solveNQueens(row + 1);
            board[row][col] = 0;
        }
    }
}

int main()
{
    printf("Enter the number of queens: ");
    scanf("%d", &n);

    solveNQueens(0);
    return 0;
}
