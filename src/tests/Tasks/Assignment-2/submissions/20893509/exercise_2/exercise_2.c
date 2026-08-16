#include "main.h"

float grade_checker()
{
    float mark;
    char grade;

    printf("Enter mark: ");
    scanf("%f", &mark);

    if (mark >= 70.0 && mark <= 100.0)
    {
        grade = 'A';
    }
    else if (mark >= 50.0 && mark <= 69.9)
    {
        grade = 'B';
    }
    else if (mark >= 40.0 && mark <= 49.9)
    {
        grade = 'C';
    }
    else
    {
        grade = 'F';
    }

    printf("Grade: %c\n", grade);

    return mark;
}
