#include "main.h"

float grade_checker()
{
    float mark;
    char grade;

    // Accept mark value from user
    printf("Enter mark: ");
    scanf("%f", &mark);

    // Determine grade based on mark range
    if (mark >= 70.0 && mark <= 100.0)
    {
        grade = 'A';
    }
    else if (mark >= 50.0 && mark < 70.0)
    {
        grade = 'B';
    }
    else if (mark >= 40.0 && mark < 50.0)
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
