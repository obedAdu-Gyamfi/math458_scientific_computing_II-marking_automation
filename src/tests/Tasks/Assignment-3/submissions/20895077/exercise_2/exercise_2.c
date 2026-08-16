#include "main.h"

int digits_products()
{
    int number, n, digit;
    int product = 1;

    printf("Enter an integer: ");
    scanf("%d", &number);

    n = number;
    if (n < 0)
        n = -n;

    if (n == 0)
        product = 0;
    else
    {
        while (n > 0)
        {
            digit = n % 10;
            product = product * digit;
            n = n / 10;
        }
    }

    printf("Product of digits = %d\n", product);
    return product;
}
