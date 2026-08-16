#include <stdio.h>

/**
 * Author: Obed Adu-Gyamfi
 * Email: adugyamfiobed.tpp3@gmail.com
 * Github: @obedAdu-Gyamfi
 *
 */

/**
 * main - Entry point
 * Description:  solves for f(x) for x in the domain {1 <= x <= 10} and
 * prints the result to screen.
 * 𝑓(𝑥) = 𝑥^2
 * Let the values of x be in the 1 dimensional array, x
 * Let the values of f(x) be in the 1 dimensional array, f(x)
 *
 */

int main(void)
{
	int i,j;
	int x[100];
	int y[100];

	for(i = 1; i <= 10; i++)
	{
		x[i] = i;
		y[i] = i*i;
	}
	for (j = 1; j <= 10; j++)
	{
		printf("%d \t %d\n",x[j], y[j]);
	}
	return (0);
}

