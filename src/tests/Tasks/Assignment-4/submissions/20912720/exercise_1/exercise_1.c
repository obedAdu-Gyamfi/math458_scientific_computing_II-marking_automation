#include "main.h"

#define N 10

int one_dimensional_array()
{
    int x[N];
    int f[N];
    int i;

    /* Populate x with values from 1 to 10 */
    for (i = 0; i < N; i++)
    {
        x[i] = i + 1;
    }

    /* Compute f(x) = x^2 for each value of x */
    for (i = 0; i < N; i++)
    {
        f[i] = x[i] * x[i];
    }

    /* Print the results to the screen */
    printf("x\tf(x)\n");
    for (i = 0; i < N; i++)
    {
        printf("%d\t%d\n", x[i], f[i]);
    }

    return 0;
}
