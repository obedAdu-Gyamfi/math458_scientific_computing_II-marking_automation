#include <stdio.h>

/**
 * Author - Obed Adu-Gyamfi
 * Email: adugyamfiobed.tpp3@gmail.com
 * Github: obedAdu-Gyamfi
 *
 */


/**
 * main - Entry Point
 *
 * Return: Always 0 on success
 */
int main(void)
{
	double mark;

	printf("Enter mark: \n");
	scanf("%lf", &mark);
	if (mark >= 70)
	{
		printf("Grade A\n");
	}
	else if (mark >= 50 && mark <= 69.9)
	{
		printf("Grade B\n");
	}
	else if (mark >= 40 && mark <= 49.9)
	{
		printf("Grade C\n");
	}
	else
	{
		printf("Grade F\n");
	}
	return (0);
}
