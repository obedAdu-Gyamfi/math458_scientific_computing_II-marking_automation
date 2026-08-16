#include "main.h"


int digits_products(void)
{
    // 1024 = 0, -123 = -6, 222=8
    // 123 = 100 + 20 + 3
    // 123 = 1, 2, 3
    int number;
    int product = 1;

    printf("Enter an interger: ");
    scanf("%d", &number);

    if(number==0){
        product=0;
    }

    while(number != 0) {
        product *= number%10;
        number /= 10;
    }

    printf("Prduct: %d\n", product);


    return 0;
}


int main(void){
   // digits_products();
   int num;
//    int return_value;

// Save the return value
int return_value = scanf("%d", &num);

// Print it out
printf("The return value of scanf was: %d\n", return_value);

    return 0;
}