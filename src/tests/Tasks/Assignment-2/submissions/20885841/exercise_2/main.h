printf("\nEnter your grade\n");
        scanf("%f", &range);

        if(range >= 70.0 && range <=100.0)
        {
                printf("\nYour had grade %c\n", grade1);
        }
        else if(range >= 50.0 && range <= 69.9)
        {
                printf("\nYou had grade %c\n", grade2);
        }
        else if(range >= 40.0 && range <= 49.9)
        {
                printf("\nYou had grade %c\n", grade3);
        }
        else
        {
                printf("\nYou had grade %c\n", grade4);
        }#ifndef MAIN_H
#define MAIN_H

#include <stdio.h>

float grade_checker();

#endif
