#include "main.h"

/*
 * products_table
 * Generates and prints a multiplication table for numbers 1 to 10
 * against the column headers 1 to 5, in the format shown in the
 * assignment specification.
 */
int products_table()
{
    int rows = 10;
    int cols = 5;
    int i, j;

    /* Print the column header row */
    printf("   ");
    for (j = 1; j <= cols; j++)
    {
        printf("%4d", j);
    }
    printf("\n");

    /* Print each row of the table */
    for (i = 1; i <= rows; i++)
    {
        printf("%3d", i);
        for (j = 1; j <= cols; j++)
        {
            printf("%4d", i * j);
        }
        printf("\n");
    }

    return 0;
}
