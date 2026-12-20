#include <stdio.h>

#define MAX 10

int board[MAX], n;

// Check if queen can be placed safely
int isSafe(int row, int col)
{
    for(int i = 0; i < row; i++)
    {
        // Same column or diagonal check
        if(board[i] == col || 
           board[i] - i == col - row || 
           board[i] + i == col + row)
        {
            return 0;
        }
    }

    return 1;
}

// Solve N-Queens using Backtracking
int solve(int row)
{
    if(row == n)
        return 1;

    for(int col = 0; col < n; col++)
    {
        if(isSafe(row, col))
        {
            board[row] = col;

            if(solve(row + 1))
                return 1;
        }
    }

    return 0;
}

int main()
{
    int i, j;

    printf("Enter number of queens: ");
    scanf("%d", &n);

    if(solve(0))
    {
        printf("\nSolution:\n");

        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                if(board[i] == j)
                    printf("Q ");
                else
                    printf(". ");
            }

            printf("\n");
        }
    }
    else
    {
        printf("No Solution Exists");
    }

    return 0;
}