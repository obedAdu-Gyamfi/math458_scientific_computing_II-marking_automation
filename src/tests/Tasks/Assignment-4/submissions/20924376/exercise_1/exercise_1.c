#include "main.h"

int one_dimensional_array()
{
    int x[10];
    int f[10];

    for(int i = 0; i < 10; i++)
    {
        x[i] = i + 1;
        f[i] = x[i] * x[i];
    }

    printf("x\tf(x)\n");

    for(int i = 0; i < 10; i++)
    {
        printf("%d\t%d\n", x[i], f[i]);
    }

    return 0;
}
