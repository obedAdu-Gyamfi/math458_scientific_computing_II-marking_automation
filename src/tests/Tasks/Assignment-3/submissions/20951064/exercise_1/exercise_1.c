#include "main.h"


int products_table()
{
    int rows = 10;
    int columns = 5;
    int i, j;

    printf("   ");
    for (j = 1; j <= columns; j++)
    {
        printf("%5d", j);
    }
    printf("\n");

    for (i = 1; i <= rows; i++)
    {
        printf("%4d", i);
        for (j = 1; j <= columns; j++)
        {
            printf("%4d", i * j);
        }
        printf("\n");
    }

    return 0;
}
