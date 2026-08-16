#include "main.h"

float score()
{
    float mark;

    // Accept mark value from user
    printf("Enter mark: ");
    scanf("%f", &mark);

    // Check if mark is greater than 40
    if (mark > 40)
    {
        printf("PASSED\n");
    }
    else
    {
        printf("FAILED\n");
    }

    return mark;
}
