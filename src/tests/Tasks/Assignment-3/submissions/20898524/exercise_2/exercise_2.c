#include "main.h"

int digits_products(void)
{
    int num;
    int product = 1;
    int has_digits = 0;

    if (scanf("%d", &num) != 1)
    {
        return 0;
    }

    if (num == 0)
    {
        printf("0\n");
        return 0;
    }

    while (num != 0)
    {
        int digit = num % 10;
        if (digit < 0)
        {
            digit = -digit;
        }
        product *= digit;
        num /= 10;
        has_digits = 1;
    }

    if (has_digits)
    {
        printf("%d\n", product);
    }
    else
    {
        product = 0;
        printf("0\n");
    }

    return product;
}
