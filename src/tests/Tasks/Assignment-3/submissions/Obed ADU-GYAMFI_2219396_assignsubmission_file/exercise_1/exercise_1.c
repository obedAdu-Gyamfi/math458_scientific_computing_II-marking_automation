#include <stdio.h>
#include <unistd.h>


/**
 * main - Entry point
 * Description: This is a multiplication table
 * Return: Always 0 on success
 */

int main(void)
{
	int i, j, k;

	for (k = 1; k <= 5; k++)
	{
		printf("\t%d", k);
	}
	putchar('\n');
	for (i = 1; i <= 10; i++)
	{
		printf("%d\t", i);
		for (j = 1; j <= 5; j++)
		{
			printf("%d\t", i * j);
		}
		putchar('\n');
	}
	return (0);
}
