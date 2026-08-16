#include <stdio.h>
#include "main.h"

// Define macros for matrix dimensions
#define ROWS 3
#define COLS 3

int main(void)
{
	int A[ROWS][COLS];

	// Populate the matrix element by element
	A[0][0] = 2;
	A[0][1] = 5;
	A[0][2] = 7;
	A[1][0] = 4;
	A[1][1] = 6;
	A[1][2] = 12;
	A[2][0] = 8;
	A[2][1] = 9;
	A[2][2] = 10;

	// Print the matrix
	printf("Matrix A:\n");
	printf("=========\n\n");

	for (int i = 0; i < ROWS; i++)
	{
		for (int j = 0; j < COLS; j++)
		{
			printf("%3d", A[i][j]);
		}
		printf("\n");
	}
	return 0;
}
