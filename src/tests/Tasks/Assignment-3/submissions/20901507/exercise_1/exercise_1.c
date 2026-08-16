#include "main.h"

int products_table() {
    int i, j;


    printf("    ");
    for (i = 1; i <= 5; i++) {
        printf("%5d", i);
    }
    printf("\n");

    
    for (i = 1; i <= 10; i++) {
        printf("%4d", i);
        for (j = 1; j <= 5; j++) {
            printf("%5d", i * j);
        }
        printf("\n");
    }

    return 0;
}
