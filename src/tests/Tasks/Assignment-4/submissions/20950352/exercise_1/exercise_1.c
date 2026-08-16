#include "main.h"

int one_dimensional_array()
{
    // Define the domain: x from 1 to 10
    int x[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int f_x[10];

    // Calculate f(x) = x^2 for each value in x array
    for (int i = 0; i < 10; i++)
    {
        f_x[i] = x[i] * x[i];
    }

    // Print the results to standard output
    printf("x\t\tf(x) = x^2\n");
    printf("------------------------\n");
    for (int i = 0; i < 10; i++)
    {
        printf("%d\t\t%d\n", x[i], f_x[i]);
    }

    return 0;
}
