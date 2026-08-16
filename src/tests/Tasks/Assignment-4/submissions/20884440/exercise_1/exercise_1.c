#include "main.h"

#define N 10

int one_dimensional_array()
{
    int x[N];
    int fx[N];
    int i;

    for (i = 0; i < N; i++)
    {
        x[i] = i + 1;
        fx[i] = x[i] * x[i];
    }

    printf("x\tf(x)\n");
    for (i = 0; i < N; i++)
    {
        printf("%d\t%d\n", x[i], fx[i]);
    }

    return 0;
}
