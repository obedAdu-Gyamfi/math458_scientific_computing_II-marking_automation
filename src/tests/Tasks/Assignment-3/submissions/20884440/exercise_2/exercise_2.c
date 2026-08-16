#include "main.h"

int digits_products()
{
    int num, digit, product = 1;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num < 0)
        num = -num;

    if (num == 0)
    {
        product = 0;
    }
    else
    {
        while (num > 0)
        {
            digit = num % 10;
            product *= digit;
            num /= 10;
        }
    }

    printf("Product of digits = %d\n", product);

    return product;
}
