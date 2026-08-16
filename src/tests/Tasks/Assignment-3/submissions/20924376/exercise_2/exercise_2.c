#include "main.h"

int digits_products()
{
	int number, digit, product=1;

	printf("Enter an integer: ");
	scanf("%d", &number);

	while (number != 0){
		digit = number % 10;
		product = product * digit;
		number = number/10;
	}

	printf("Product of digits = %d\n", product);

	return product;


}
