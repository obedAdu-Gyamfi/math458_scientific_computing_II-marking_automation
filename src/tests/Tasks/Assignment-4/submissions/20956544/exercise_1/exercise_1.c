#include "main.h"

int one_dimensional_array()
{
    int x[10];
    int fx[10];
    int i;

    /* Populate x with values 1 to 10 and compute f(x) = x^2 */
    for (i = 0; i < 10; i++)
    {
        x[i] = i + 1;
        fx[i] = x[i] * x[i];
    }

    /* Print the results to standard output */
    printf("x\tf(x)\n");
    printf("-------------\n");
    for (i = 0; i < 10; i++)
    {
        printf("%d\t%d\n", x[i], fx[i]);
    }

    return 0;
}
