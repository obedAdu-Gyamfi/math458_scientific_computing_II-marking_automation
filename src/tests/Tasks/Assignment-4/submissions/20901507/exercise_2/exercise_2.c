#include "main.h"

int matrix()
{
    int A[M][N];
    int r;
    int c;

    A[0][0] = 2;
    A[0][1] = 5;
    A[0][2] = 7;
    A[1][0] = 4;
    A[1][1] = 6;
    A[1][2] = 12;
    A[2][0] = 8;
    A[2][1] = 9;
    A[2][2] = 10;

    printf("Elements of matrix A:\n");

    for (r = 0; r < M; r++)
    {
        for (c = 0; c < N; c++)
        {
            printf("Row %d, Column %d: %d\n", r + 1, c + 1, A[r][c]);
        }
    }

    return 0;
}
