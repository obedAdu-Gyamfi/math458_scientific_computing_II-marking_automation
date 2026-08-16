#include "main.h"

// Define macros for matrix dimensions
#define ROWS 3
#define COLS 3

int matrix()
{
    // Declare and initialize the 2D array A with matrix elements
    int A[ROWS][COLS] = {
        {2, 5, 7},
        {4, 6, 12},
        {8, 9, 10}
    };
    
    // Print the matrix elements in terms of rows and columns
    printf("Matrix A (%d x %d):\n", ROWS, COLS);
    printf("------------------------\n");
    
    for (int i = 0; i < ROWS; i++)
    {
        printf("Row %d: ", i);
        for (int j = 0; j < COLS; j++)
        {
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }
    
    printf("\nMatrix Elements (Row, Column) = Value:\n");
    printf("------------------------\n");
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            printf("A[%d][%d] = %d\n", i, j, A[i][j]);
        }
    }
    
    return 0;
}
