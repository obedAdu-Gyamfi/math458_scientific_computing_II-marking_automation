#include "main.h"

int matrix()
{
    int A[ROWS][COLS] = {
        {2, 5, 7},
        {4, 6, 12},
        {8, 9, 10}
    };
    int i, j;

    printf("Matrix A [%d x %d]:\n", ROWS, COLS);
    for (i = 0; i < ROWS; i++)
    {
        for (j = 0; j < COLS; j++)
            printf("%d\t", A[i][j]);
        printf("\n");
    }

    return 0;
}
