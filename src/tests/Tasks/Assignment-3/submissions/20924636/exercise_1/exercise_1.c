#include "main.h"

int products_table()
{
    int rows = 10;
    int cols = 5;

    for (int col = 1; col <= cols; col++)
    {
        printf("%4d", col);
    }
    printf("\n");

    for (int i = 1; i <= rows; i++)
    {
        printf("%4d", i);
        for (int j = 1; j <= cols; j++)
        {
            printf("%4d", i * j);
        }
        printf("\n");
    }

    return 0;
}
