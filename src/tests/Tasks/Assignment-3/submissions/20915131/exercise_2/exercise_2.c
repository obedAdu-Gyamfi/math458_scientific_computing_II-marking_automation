#include "main.h"

int digits_products()
{
    int number, digit, product;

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
        product = 1;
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
