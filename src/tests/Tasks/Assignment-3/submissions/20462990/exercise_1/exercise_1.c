#include "main.h"

int products_table()
{
    int i, j;

    // Multiplication of two numbers
    

    // Column Headers
    for (j = 1; j <= 5; j++){
        printf("%4d", j);
    }

    printf("\n   ---------------------------\n");

    // Row Headers

    for(i=1; i<=10; i++){
        printf("%2d |", i);

        for(j=1; j<=5; j++){
            printf("%4d", i*j);
        }

        printf("\n");
    }

    return 0;
}
