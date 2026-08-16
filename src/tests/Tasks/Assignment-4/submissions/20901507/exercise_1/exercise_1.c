#include "main.h"

int one_dimensional_array()
{
    int domain[N];
    int squares[N];
    int index;

    for (index = 0; index < N; index++)
    {
        domain[index] = index + 1;
    }

    for (index = 0; index < N; index++)
    {
        squares[index] = domain[index] * domain[index];
    }

    printf("Value of x    Square of x\n");
    printf("-------------------------\n");

    for (index = 0; index < N; index++)
    {
        printf("%5d%14d\n", domain[index], squares[index]);
    }

    return 0;
}
