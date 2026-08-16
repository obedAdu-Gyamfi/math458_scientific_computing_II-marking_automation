#include "main.h"

float grade_checker()
{
    float mark;
    printf("Enter your mark:\n");
    scanf("%f",&mark);

    if(mark<=100.0 && mark>=70.0){
        printf("\nA\n");
        }
    else if(mark<=69.9 && mark>=50.0){
        printf("\nB\n");
    }
    else if(mark<=49.9 && mark>=40.0){
        printf("\nC\n");
    }
    else {
        printf("\nF\n");
        }

    return mark;
}
