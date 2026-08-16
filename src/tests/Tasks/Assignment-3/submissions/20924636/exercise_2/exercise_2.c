#include "main.h"

int digits_products()
{
    int number, product = 1;

    printf("Enter an integer: ");
    scanf("%d", &number);

    if (number < 0)
    {
        number = -number;
    }

    if (number == 0)
    {
        product = 0;
    }
    else
    {
        while (number > 0)
        {
            int digit = number % 10;
            product *= digit;
            number /= 10;
        }
    }

    printf("Product of digits = %d\n", product);

    return product;
}
