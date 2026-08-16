#include <stdio.h>
#include "main.h"

/* score: prompts the user for their mark and returns it */
float score() {
    float mark;
    printf("What was your score in the exam?\n");
    scanf("%f", &mark);
    return mark;
}

int main() {
    float mark = score();

    if (mark > 40) {
        printf("PASSED!!!\n");
    } else {
        printf("FAILED!\n");
    }

    return 0;
}
