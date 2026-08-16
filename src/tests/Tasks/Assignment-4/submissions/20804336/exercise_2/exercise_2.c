#include "main.h"

/**
 * matrix - Populates and prints a multidimensional array using macros.
 * Return: Always 0 on success.
 */
int matrix()
{
    int i, j;
    
    // Populate the 2D array with the elements of matrix A
    int A[ROWS][COLS] = {
        {2, 5, 7},
        {4, 6, 12},
        {8, 9, 10}
    };

    printf("Displaying Matrix A (%d x %d):\n", ROWS, COLS);
    printf("-------------------------\n");

    // Print out the elements in terms of rows and columns
    for (i = 0; i < ROWS; i++)
    {
        for (j = 0; j < COLS; j++)
        {
            printf("A[%d][%d] = %-4d", i, j, A[i][j]);
        }
        printf("\n");
    }
    printf("-------------------------\n");

    return (0);
}
