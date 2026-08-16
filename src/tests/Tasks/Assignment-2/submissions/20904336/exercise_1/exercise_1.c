#include "main.h"

float score()
{
    float mark;

    printf("Enter your mark: ");
    scanf("%f", &mark);

    if (mark > 40.0)
    {
        printf("PASSED\n");
    }
    else
    {
        printf("FAILED\n");
    }

    return mark;
}