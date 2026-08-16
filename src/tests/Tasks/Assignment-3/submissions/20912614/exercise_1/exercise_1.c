#include "main.h"

int products_table()
{
    int row, col;

    // I leave some nice space
    printf("    ");

    // Column Headers
    for (col =1; col <=5; col++){
        printf("%4d", col);
    }

    printf("\n   ---------------------------\n");

    // Row Headers

    for(row=1; row<=10; row++){
        printf("%2d |", row);

        for(col=1; col<=5; col++){
            printf("%4d", row*col);
        }

        printf("\n");
    }

    return 0;
}
