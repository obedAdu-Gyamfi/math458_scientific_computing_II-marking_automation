#include "main.h"

int products_table()
{
    int i, j;
    for (i = 1; i <= 10; i++)
    {
        for (j = 1; j <= 5; j++)
        {
            printf("%d\t", i * j);
        }
        printf("\n");
    }
    return (0);
}
