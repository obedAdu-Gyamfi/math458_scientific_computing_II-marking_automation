#include "main.h"

/**
 * digits_products - Takes an integer input and prints the product of its digits.
 * * Return: Always 0 on success.
 */
int digits_products()
{
    int num, temp;
    long long product = 1;

    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1)
    {
        printf("Invalid input.\n");
        return (1);
    }

    temp = num;

    // Handle negative numbers by converting to absolute value
    if (temp < 0)
    {
        temp = -temp;
    }

    // Handle the special case where the input is 0
    if (temp == 0)
    {
        product = 0;
    }
    else
    {
        while (temp > 0)
        {
            product *= (temp % 10);
            temp /= 10;
        }
    }

    printf("The product of the digits of %d is %lld\n", num, product);
    return (0);
}