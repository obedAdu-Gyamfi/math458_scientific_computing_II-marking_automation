#include "main.h"

float grade_checker()
{
	float mark = 0;
	printf("\nEnter Mark\n");
	scanf("%f", &mark);

	if (mark <= 100.0 && mark >= 70.0)
	{
		printf("\nGrade A\n");
	}
	else if (mark <= 69.9 && mark >= 50.0)
	{
	       printf("\nGrade B\n");
	}
	else if (mark <= 49.9 && mark  >= 40.0)
	{
		printf("\nGrade C\n");
	}
	else
	{
	       printf("\nFailed\n");
	}
}

