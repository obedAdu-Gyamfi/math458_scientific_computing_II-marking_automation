#include "main.h"

float grade_checker()
{
    float mark;

    scanf("%f", &mark);

    if (mark >= 70.0 && mark <= 100.0)
        printf("\n Grade A, Well done!\n");
    else if (mark >= 50.0 && mark <= 69.9)
        printf("\n Grade B, You did okay! :( \n");
    else if (mark >= 40.0 && mark <= 49.9)
        printf("\n Grade C, You did okay i guess \n");
    else
        printf("\n Grade F, You failed!!!");

    return mark;
}
