#include "main.h"

int digits_products()
{
    int n, product = 1, digit;
    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n == 0) return (0);

    while (n > 0)
    {
        digit = n % 10;
        product *= digit;
        n /= 10;
    }
    printf("Product of digits: %d\n", product);
    return (product);
}
