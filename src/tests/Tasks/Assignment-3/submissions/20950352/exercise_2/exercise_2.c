#include "main.h"

int digits_products()
{
    int number;
    int product = 1;
    int digit;

    // Receive an integer as input
    printf("Enter an integer: ");
    scanf("%d", &number);

    // Handle the sign (convert to absolute value)
    if (number < 0)
    {
        number = -number;
    }

    // Extract each digit and calculate the product
    if (number == 0)
    {
        product = 0;
    }
    else
    {
        while (number > 0)
        {
            digit = number % 10;
            product = product * digit;
            number = number / 10;
        }
    }

    // Output the product of digits
    printf("Product of digits: %d\n", product);

    return 0;
}
