#include "main.h"

/**
 * one_dimensional_array - Computes f(x) = x^2 for x from 1 to 10
 *                         and stores them in 1D arrays, then prints them.
 * Return: Always 0 on success.
 */
int one_dimensional_array()
{
    int i;
    int size = 10;
    int x[10];
    int fx[10];

    // Populate arrays and compute f(x) = x^2
    for (i = 0; i < size; i++)
    {
        x[i] = i + 1; // Domain: 1 <= x <= 10
        fx[i] = x[i] * x[i];
    }

    // Print results to the screen
    printf("--------------------\n");
    printf("  x  |  f(x) = x^2  \n");
    printf("--------------------\n");
    for (i = 0; i < size; i++)
    {
        printf(" %-3d | %-10d\n", x[i], fx[i]);
    }
    printf("--------------------\n");

    return (0);
}
