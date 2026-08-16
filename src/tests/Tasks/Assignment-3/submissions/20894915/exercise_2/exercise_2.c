#include "main.h"

int digits_products(){

    int input_num;
    int product = 1;

    printf("Enter an integer: ");

    if (scanf("%d", &input_num) !=1) {
	printf("This is not a valid integer");
	printf(" \n ");
	return 0;
    }

    if (input_num == 0){
	printf("0\n");
	return 0;

    }
 
    for ( ;  input_num != 0; input_num /= 10){
	product *= input_num % 10;

    }

    printf("%d\n", product);
    return 0;

}
