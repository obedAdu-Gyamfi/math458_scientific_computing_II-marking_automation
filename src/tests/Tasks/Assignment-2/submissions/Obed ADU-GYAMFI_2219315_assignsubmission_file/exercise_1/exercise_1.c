#include <stdio.h>

/**
 * Author - Obed Adu-Gyamfi
 * Email: adugyamfiobed.tpp3@gmail.com
 * Github: obedAdu-Gyamfi
 *
 */

/**
 * Problem Description - Write a C program that accepts a mark value
 * from the user.If the mark is greater than 40,
 * the program should print PASSED otherwise,
 * it should print FAILED
 */

/**
 * main - Entry Point
 * Description: This function accepts input(mark) from the user
 * and determine whether the user passed or not.
 * Return: Always 0 on success
 */
int main(void)
{
	double mark;

	printf("Enter mark: \n");
	scanf("%lf", &mark);
	if (mark > 40)
	{
		printf("PASSED\n");
	}
	else
	{
		printf("FAILED\n");
	}
	return (0);
}
