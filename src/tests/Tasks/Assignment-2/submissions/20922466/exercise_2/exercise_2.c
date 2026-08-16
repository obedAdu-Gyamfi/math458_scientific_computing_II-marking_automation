#include "main.h"

float grade_checker()
{
    float mark;

    printf("Enter mark: ");
    scanf("%f", &mark);

    if (mark >= 70.0 && mark <= 100.0)
    {
        printf("Grade: A\n");
    }
    else if (mark >= 50.0 && mark <= 69.9)
    {
        printf("Grade: B\n");
    }
    else if (mark >= 40.0 && mark <= 49.9)
    {
        printf("Grade: C\n");
    }
    else
    {
        printf("Grade: F\n");
    }

    return mark;
}