#include "main.h"

int digits_products()
{
    long long number;
    long long n;
    int digit;
    int product = 1;

    printf("Enter an integer: ");
    scanf("%lld", &number);

    n = number;
    if (n < 0)
    {
        n = -n;
    }

    if (n == 0)
    {
        product = 0;
    }
    else
    {
        while (n > 0)
        {
            digit = n % 10;
            product *= digit;
            n /= 10;
        }
    }

    printf("%lld = %d\n", number, product);

    return product;
}
