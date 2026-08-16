#include "main.h"

int products_table(void)
{
    printf("     1   2   3   4   5\n");
    for (int i = 1; i <= 10; i++)
    {
        printf("%2d  %2d  %2d  %2d  %2d  %2d\n", i, i * 1, i * 2, i * 3, i * 4, i * 5);
    }
    return 0;
}
