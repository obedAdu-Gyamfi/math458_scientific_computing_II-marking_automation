#include "main.h"


int digits_products()
{
    
    long n;
    int digits[20];
    int count = 0;
    long product = 1;
    int i;

    printf("Enter an integer: ");
    scanf("%ld", &n);

    if (n < 0)
        n = -n;

    if (n == 0)
    {
        digits[count++] = 0;
    }
    else
    {
        while (n > 0)
        {
            digits[count] = n % 10;
            count++;
            n /= 10;
        }
    }

    for (i = 0; i < count; i++)
    {
        product *= digits[i];
    }

    printf("The product of the digits is %ld\n", product);

    return 0;

}