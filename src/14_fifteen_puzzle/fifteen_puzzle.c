#include <stdio.h>
#include <stdlib.h>
#define N 4

int goal[N][N] = {
    {1, 2, 3, 4},
    {5, 6, 7, 8},
    {9, 10, 11, 12},
    {13, 14, 15, 0}
};

/* Heuristic: number of tiles not in their goal position */
int countMisplaced(int board[N][N])
{
    int count = 0;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            if (board[i][j] != 0 && board[i][j] != goal[i][j])
                count++;
    return count;
}

void printBoard(int board[N][N])
{
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
            printf("%2d ", board[i][j]);
        printf("\n");
    }
    printf("\n");
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int isSafe(int x, int y)
{
    return (x >= 0 && x < N && y >= 0 && y < N);
}

/*
 * Evaluates the cost (level + heuristic) of every legal move of the blank
 * tile from position (x, y), following the Branch and Bound cost formula
 * cost = g(level) + h(misplaced tiles).
 */
void branchBound(int board[N][N], int x, int y)
{
    int dx[] = {-1, 1, 0, 0};
    int dy[] = {0, 0, -1, 1};
    int level = 0;
    int h = countMisplaced(board);

    printf("Initial Board:\n");
    printBoard(board);
    printf("Level = %d Heuristic = %d Cost = %d\n\n", level, h, level + h);

    for (int i = 0; i < 4; i++)
    {
        int newX = x + dx[i];
        int newY = y + dy[i];

        if (isSafe(newX, newY))
        {
            swap(&board[x][y], &board[newX][newY]);
            int newH = countMisplaced(board);
            int cost = (level + 1) + newH;

            printf("Move Cost: %d\n", cost);
            printBoard(board);

            swap(&board[x][y], &board[newX][newY]); /* undo move */
        }
    }
}

int main()
{
    int board[N][N] = {
        {1, 2, 3, 4},
        {5, 6, 0, 8},
        {9, 10, 7, 11},
        {13, 14, 15, 12}
    };
    int x = 1, y = 2; /* position of the blank tile */

    branchBound(board, x, y);
    return 0;
}
