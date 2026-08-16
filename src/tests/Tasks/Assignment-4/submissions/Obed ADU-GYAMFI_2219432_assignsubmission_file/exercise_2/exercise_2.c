#include <stdio.h>
#define m  3
#define n  3
/**
 * Author: Obed Adu-Gyamfi
 * Email: adugyamfiobed.tpp3@gmail.com
 * Github: @obedAdu-Gyamfi
 */

/**
 * main - Entry point
 *
 * Descrition: Prints out an mxn matrix
 * Return: Always 0 on success.
 */

int main(void)
{
	int mat[m][n] = {{2,3,4},{5,6,7},{8,9,10}};
	int i,j;

	for (i = 0; i < m; i++)
	{
		for (j = 0; j < n; j++)
		{
			printf("%d\t",mat[i][j]);
		}
		putchar('\n');
	}
	return (0);
}
