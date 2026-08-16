#include "main.h"

int products_table()
{
    int i, j;

    /* print column headers 1 to 5 */
    printf("   ");
    for (j = 1; j <= 5; j++) {
        printf("%4d", j);
    }
    printf("\n");

    /* print each row from 1 to 10 */
    for (i = 1; i <= 10; i++) {
        printf("%3d", i);
        for (j = 1; j <= 5; j++) {
            printf("%4d", i * j);
        }
        printf("\n");
    }

    return 0;
}
