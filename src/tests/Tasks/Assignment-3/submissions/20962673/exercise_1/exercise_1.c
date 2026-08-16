#include "main.h"

int products_table()
{
    int rows = 10;
    int cols = 5;
    int i, j;

    /* Header row */
    printf("   ");
    for (j = 1; j <= cols; j++)
    {
        printf("%4d", j);
    }
    printf("\n");

    /* Table body */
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
