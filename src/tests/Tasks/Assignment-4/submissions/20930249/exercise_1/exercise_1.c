#include "main.h"

int one_dimensional_array()
{
    int x[10];
    int f[10];
    int i;

    
    for (i = 0; i < 10; i++)
    {
        x[i] = i + 1;
    }

    
    for (i = 0; i < 10; i++)
    
        f[i] = x[i] * x[i];
    }

    printf("x\tf(x)\n");
    for (i = 0; i < 10; i++)
    {
        printf("%d\t%d\n", x[i], f[i]);
    }

    return 0;

}
