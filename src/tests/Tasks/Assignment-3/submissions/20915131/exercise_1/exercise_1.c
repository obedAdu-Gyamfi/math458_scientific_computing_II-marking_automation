#include "main.h"

int products_table()
{
    int i, j;

    /* Column headers: 1 to 5 */
    printf("    ");
    for (j = 1; j <= 5; j++)
    {
        printf("%5d", j);
    }
    printf("\n");

    /* Rows: 1 to 10, each showing i multiplied by j (1 to 5) */
    for (i = 1; i <= 10; i++)
    {
        printf("%4d", i);
        for (j = 1; j <= 5; j++)
        {
            printf("%5d", i * j);
        }
        printf("\n");
    }

    return 0;
}
