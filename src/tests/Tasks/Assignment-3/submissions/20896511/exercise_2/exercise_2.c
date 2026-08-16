#include "main.h"

int digits_products()
{
    int n, product, digit;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n == 0)
    {
        printf("%d\n", 0);
        return 0;
    }

    product = 1;
    while (n > 0)
    {
        digit = n % 10;
        product = product * digit;
        n = n / 10;
    }

    printf("%d\n", product);
    return product;
}
