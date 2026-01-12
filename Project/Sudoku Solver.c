#include <stdio.h>
#include <stdlib.h>

// Print the Sudoku grid
void print(int grid[9][9])
{
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            printf("%d ", grid[i][j]);
        }
        printf("\n");
    }
}

// Check for validity to write in the position
int isSafe(int grid[9][9], int row, int col, int num)
{
    // Check for similarities in the same row
    for (int i = 0; i < 9; i++)
    {
        if (grid[row][i] == num)
        {
            return 0;
        }
    }

    // Check for similarities in the same column
    for (int j = 0; j < 9; j++)
    {
        if (grid[j][col] == num)
        {
            return 0;
        }
    }

    // Check for similarities in the 3*3 matrix
    int startRow = row - row % 3, startCol = col - col % 3;
    for (int k = 0; k < 3; k++)
    {
        for (int l = 0; l < 3; l++)
        {
            if (grid[k + startRow][l + startCol] == num)
            {
                return 0;
            }
        }
    }
    return 1;
}

// Solve the Sudoku
int solveSudoku(int grid[9][9], int row, int col)
{
    // Checks end of the grid
    if (row == 9 - 1 && col == 9)
    {
        return 1;
    }

    // Checks ens of the row
    if (col == 9)
    {
        row++;
        col = 0;
    }

    // Checks if value already assigned or not
    if (grid[row][col] > 0)
    {
        return solveSudoku(grid, row, col + 1);
    }

    for (int num = 1; num <= 9; num++)
    {
        // checks validity to write the number in the position
        if (isSafe(grid, row, col, num) == 1)
        {
            grid[row][col] = num;

            // checks validity to write in the next position
            if (solveSudoku(grid, row, col + 1) == 1)
            {
                return 1;
            }
        }
        grid[row][col] = 0;
    }
    return 0;
}

int main()
{
    int grid[9][9] = {{0, 0, 0, 0, 0, 0, 0, 0, 0},
                      {0, 0, 0, 0, 0, 0, 0, 0, 0},
                      {0, 0, 0, 0, 0, 0, 0, 0, 0},
                      {0, 0, 0, 0, 0, 0, 0, 0, 0},
                      {0, 0, 0, 0, 0, 0, 0, 0, 0},
                      {0, 0, 0, 0, 0, 0, 0, 0, 0},
                      {0, 0, 0, 0, 0, 0, 0, 0, 0},
                      {0, 0, 0, 0, 0, 0, 0, 0, 0},
                      {0, 0, 0, 0, 0, 0, 0, 0, 0}};
    int input = 1;
    while (input)
    {
        int row, col, num;
        scanf("%d %d %d", &row, &col, &num);
        grid[row][col] = num;
        scanf("%d", &input);
    }

    if (solveSudoku(grid, 0, 0) == 1)
    {
        print(grid);
    }
    else
    {
        printf("No Solution Available\n");
    }
    return 0;
}
