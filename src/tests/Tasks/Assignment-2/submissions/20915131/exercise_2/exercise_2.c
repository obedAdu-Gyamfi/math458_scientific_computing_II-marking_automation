#include <stdio.h>
#include "main.h"

/* gradechecker: prompts the user for their mark and returns it */
float gradechecker() {
    float mark;
    printf("What was your score?\n");
    scanf("%f", &mark);
    return mark;
}

int main() {
    float mark = gradechecker();

    if (mark >= 70.0 && mark <= 100.0) {
        printf("Grade: A\n");
    } else if (mark >= 50.0 && mark < 70.0) {
        printf("Grade: B\n");
    } else if (mark >= 40.0 && mark < 50.0) {
        printf("Grade: C\n");
    } else {
        printf("Grade: F\n");
    }

    return 0;
}
