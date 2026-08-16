#include "main.h"

float grade_checker()
{
    float mark;

    printf("Enter mark: ");
    scanf("%f", &mark);

    if (mark >= 70.0)
	{
        printf("A\n");
        }  
        else if (mark >= 50.0)
	{
        printf("B\n");
	}
    
	else if (mark >= 40.0)
        {
        printf("C\n");
	 }
 	else
        {
        printf("F\n");
        }
   
     return mark;
}
