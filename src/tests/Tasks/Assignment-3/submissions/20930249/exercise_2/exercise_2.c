#include "main.h"

int digits_products()
{
    int n, product = 1;

    printf("Enter an integer: ");
    scanf("%d", &n);

    /* handle negative numbers */
    if (n < 0) {
        n = -n;
    }

    /* handle the special case of 0 */
    if (n == 0) {
        return 0;
    }

    while (n > 0) {
        product = product * (n % 10);
        n = n / 10;
    }

    printf("Product of digits = %d\n", product);

    return product;
}
