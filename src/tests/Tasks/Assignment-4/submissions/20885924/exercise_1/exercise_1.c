#include "main.h"

int one_dimensional_array()
{
    int x[10];
    int fx[10];
    int i;

    /* Store values of x from 1 to 10 */
    for(i = 0; i < 10; i++)
    {
        x[i] = i + 1;
    }

    /* Compute f(x) = x^2 */
    for(i = 0; i < 10; i++)
    {
        fx[i] = x[i] * x[i];
    }

    /* Print the values */
    printf("x\tf(x)\n");

    for(i = 0; i < 10; i++)
    {
        printf("%d\t%d\n", x[i], fx[i]);
    }

    return 0;
}
