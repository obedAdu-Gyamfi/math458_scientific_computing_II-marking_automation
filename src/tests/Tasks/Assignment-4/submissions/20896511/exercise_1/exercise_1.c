#include "main.h"

int one_dimensional_array()
{
    int x[10];
    int f_x[10];
    int i;

    for (i = 0; i < 10; i++)
    {
        x[i] = i + 1;
        f_x[i] = x[i] * x[i];
    }

    printf("x\tf(x) = x^2\n");
    printf("----------------\n");
    for (i = 0; i < 10; i++)
        printf("%d\t%d\n", x[i], f_x[i]);

    return 0;
}
