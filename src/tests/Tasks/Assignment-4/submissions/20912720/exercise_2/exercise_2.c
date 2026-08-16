#include "main.h"

#define ROWS 3
#define COLS 3

int matrix()
{
    int A[ROWS][COLS] = {
        {2, 5, 7},
        {4, 6, 12},
        {8, 9, 10}
    };
    int row, col;

    /* Print the elements of matrix A by row and column */
    for (row = 0; row < ROWS; row++)
    {
        for (col = 0; col < COLS; col++)
        {
            printf("%d\t", A[row][col]);
        }
        printf("\n");
    }

    return 0;
}
