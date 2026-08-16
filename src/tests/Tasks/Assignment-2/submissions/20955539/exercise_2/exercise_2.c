#include <stdio.h>
#include "main.h"

float grade_checker() {
	float mark = 0;
	printf("What did you score?\n");
	scanf("%f", &mark);
	return mark;
}

int main()
{
	float mark = grade_checker(); 
        if (mark>=0 && mark<=100){
                if (mark >=70 && mark <=100){
                printf("A\n");
                }
                else if(mark >=50 && mark<70){
                printf("B\n");
                }
                else if(mark >= 40 && mark<50){
                printf("C\n");
                }
                else if(mark<40){
                printf("F\n");
                }
        }
        else{
        printf("Your mark should be from 0 to 100\n");
        }
}
