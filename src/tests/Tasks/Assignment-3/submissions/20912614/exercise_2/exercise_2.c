#include "main.h"

int digits_products()
{
    int number;
    int product = 1;

    printf("Enter an integer: ");
    
    scanf("%d", &number);

    if(number == 0){
        product = 0;
    }

    while(number !=0){
        product *= number % 10;
        number /= 10;
    }

    printf("%d\n", product);

    return 0;
}