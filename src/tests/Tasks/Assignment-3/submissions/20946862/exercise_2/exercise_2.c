#include "main.h"

int digits_products()
{
    int number;
    int digit;
    int product = 1;

    printf("Enter an integer: ");
    scanf("%d", &number);

    if (number == 0)
    {
        printf("Product of digits = 0\n");
        return 0;
    }

    while (number != 0)
    {
        digit = number % 10;
        product *= digit;
        number /= 10;
    }

    printf("Product of digits = %d\n", product);

    return 0;
}
