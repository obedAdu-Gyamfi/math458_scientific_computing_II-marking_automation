#include "main.h"

/**
 * products_table - Generates and prints a specific multiplication table.
 * * Return: Always 0 on success.
 */
int products_table()
{
    int rows[] = {1, 2, 3, 10};
    int cols[] = {1, 2, 3, 4, 5};
    int num_rows = 4;
    int num_cols = 5;
    int i, j;

    // Print column headers
    printf("    ");
    for (j = 0; j < num_cols; j++)
    {
        printf("%-5d", cols[j]);
    }
    printf("\n\n");

    // Print table rows
    for (i = 0; i < num_rows; i++)
    {
        // Print row header
        printf("%-4d", rows[i]);
        
        // Print row products
        for (j = 0; j < num_cols; j++)
        {
            printf("%-5d", rows[i] * cols[j]);
        }
        printf("\n");
    }

    return (0);
}