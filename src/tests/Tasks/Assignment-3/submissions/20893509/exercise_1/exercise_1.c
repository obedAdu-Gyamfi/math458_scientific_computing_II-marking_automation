#include "main.h"


int products_table()
{
    int row = 1, col;

    printf("     "); 
    col = 1;
    while (col <= 5)
    {
        printf("%5d", col);
        col++;
    }
    printf("\n");

    row = 1;
    while (row <= 10)
    {
        printf("%5d", row); 
        col = 1;
        while (col <= 5)
        {
            printf("%5d", row * col);
            col++;
        }
        printf("\n");
        row++;
    }

    return 0;
}
