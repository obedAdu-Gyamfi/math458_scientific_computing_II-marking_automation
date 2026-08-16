#include "main.h"

int products_table()
{
    int i, j;

    printf("    ");
    for (j = 1; j <= 5; j++)
        printf("%5d", j);
    printf("\n");

    for (i = 1; i <= 10; i++)
    {
        printf("%4d", i);
        for (j = 1; j <= 5; j++)
            printf("%5d", i * j);
        printf("\n");
    }

    return 0;
}
