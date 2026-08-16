#include "main.h"

int products_table()
{
    int i, j;

    /* Print the column headings */
    printf("    ");
    for (j = 1; j <= 5; j++)
    {
        printf("%4d", j);
    }
    printf("\n");

    /* Print the multiplication table */
    for (i = 1; i <= 10; i++)
    {
        printf("%4d", i);

        for (j = 1; j <= 5; j++)
        {
            printf("%4d", i * j);
        }

        printf("\n");
    }

    return 0;
}