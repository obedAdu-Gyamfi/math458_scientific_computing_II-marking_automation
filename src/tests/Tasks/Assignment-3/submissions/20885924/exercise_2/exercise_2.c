#include "main.h"

int digitsproducts()
{
    int number, digit, product = 1;

    printf("Enter an integer: ");
    scanf("%d", &number);

    if (number == 0)
        product = 0;
    else
    {
        while (number != 0)
        {
            digit = number % 10;
            product *= digit;
            number /= 10;
        }
    }

    printf("Product of digits = %d\n", product);

    return 0;
}
