#include "main.h"

float grade_checker() {
	float mark = 0;
        printf("\nEnter your score\n");
        scanf("%f" ,& mark);
	
	 if (mark <=100 && mark >=0 ){


                if (mark<= 100.0 && mark >= 70.0 ){

                printf("\n  A\n ");

                }
                else if (mark < 70 && mark >= 50 )
                {

                printf("\n  B \n");
                }

                else if (mark< 50 &&  mark >= 40 ){
                printf("\n  C \n");

                }

                else if (mark <40 ){
                printf("\n  F \n" );
                }
        }
        else{
               printf("\n Mark is out of range\n");

        }

}














}

