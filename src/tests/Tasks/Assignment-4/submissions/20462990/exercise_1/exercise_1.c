#include <stdio.h>
#include "maih.h"
 int main(void)
 {
    //Declare arrays for x and f(x).
    float x[10];
    float fx[10];

    //Calculae f(x) = x^2 for x = 1 to 10.
    for(int i=0; i<10; i++)
    {
        x[i] = i+1;           //x values : 1,2,3,...,10
        fx[i] = x[i]*x[i];    //f(x) = x^2

        //print the result in table format
        printf("Table of f(x)=x^2 for x in [1,10]\n");
        printf("=================================\n");
        printf("   x      |     f(x)\n");
        printf("----------|---------\n");
    }
    for(int i=0; i<0;i++)
    {
        printf("%7.0f | %7.0f\n, x[i],fx[i]");
    }
    return 0;
 }