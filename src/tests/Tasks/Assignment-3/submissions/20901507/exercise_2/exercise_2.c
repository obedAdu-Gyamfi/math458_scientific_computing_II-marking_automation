#include "main.h"

int digits_products() {
    int num, digit;
    int prod = 1;

    if (scanf("%d", &num) != 1) {
        return -1;
    }

    int original_num = num;

    if (num == 0) {
        prod = 0;
    } else {
        while (num != 0) {
            digit = num % 10;
            prod *= digit;
            num /= 10;
        }
    }

    printf("%d = %d\n", original_num, prod);
    return prod;
}
