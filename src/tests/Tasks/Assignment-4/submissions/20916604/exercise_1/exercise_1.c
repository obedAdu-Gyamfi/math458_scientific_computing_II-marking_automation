#include "main.h"

int one_dimensional_array()
{
    int x[10];
    int f[10];
    int i;

    /* Populate 1D array x with domain values {1 <= x <= 10}
       and compute f(x) = x^2 into 1D array f */
    for (i = 0; i < 10; i++)
    {
        x[i] = i + 1;
        f[i] = x[i] * x[i];
    }

    /* Print results to standard output */
    printf("x\tf(x)\n");
    printf("-------------\n");
    for (i = 0; i < 10; i++)
    {
        printf("%d\t%d\n", x[i], f[i]);
    }

    return 0;
}
