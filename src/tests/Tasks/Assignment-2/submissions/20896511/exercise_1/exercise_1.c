#include "main.h"

float score()
{
    float mark;

    scanf("%f", &mark);

    if (mark > 40)
        printf("PASSED\n");
    else
        printf("FAILED\n");

    return mark;
}
