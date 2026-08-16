#include "main.h"

#define SIZE 10

int one_dimensional_array()
{
    int x[SIZE];
    int f[SIZE];
    int i;

    for (i = 0; i < SIZE; i++)
    {
        x[i] = i + 1;
        f[i] = x[i] * x[i];
    }

    printf("x\tf(x)\n");
    for (i = 0; i < SIZE; i++)
    {
        printf("%d\t%d\n", x[i], f[i]);
    }

    return 0;
}
