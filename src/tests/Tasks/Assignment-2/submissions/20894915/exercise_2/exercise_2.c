#include "main_h"

float grade_checker()
{
	float mark;
	
	printf("Enter mark: ");
	scanf("%f", &mark);

	if(mark >= 70)
		printf("Grade: A\n");
	else if(mark >= 50)
		printf("Grade: B\n");
	else if(mark >= 40)
		printf("Grade: C\n");
	else 
		printf("Grade: F\n");

	return mark; 
}
