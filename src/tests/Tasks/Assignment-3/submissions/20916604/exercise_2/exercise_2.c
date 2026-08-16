#include "main.h"

int digits_products()
{
    int num, prod, rem;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num == 0)
    {
        printf("0\n");
        return 0;
    }

    for (prod = 1; num > 0; num = num / 10)
    {
        rem = num % 10;
        prod = prod * rem;
    }

    printf("%d\n", prod);
    return prod;
}
