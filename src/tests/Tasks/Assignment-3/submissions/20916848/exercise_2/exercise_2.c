#include "main.h"

/*
 * digits_products
 * Reads an integer from the user and computes the product of its digits.
 * e.g. 1234 -> 1*2*3*4 = 24, 705 -> 7*0*5 = 0
 */
int digits_products()
{
    int number;
    int product = 1;
    int digit;

    printf("Enter an integer: ");
    scanf("%d", &number);

    /* Work with the absolute value so a leading minus sign is ignored */
    if (number < 0)
    {
        number = -number;
    }

    /* Special case: a single digit 0 should give a product of 0 */
    if (number == 0)
    {
        product = 0;
    }
    else
    {
        while (number > 0)
        {
            digit = number % 10;
            product *= digit;
            number /= 10;
        }
    }

    printf("Product of digits = %d\n", product);

    return product;
}
