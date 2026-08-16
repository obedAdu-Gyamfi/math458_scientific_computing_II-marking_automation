#include "main.h"

#define ROWS 3
#define COLS 3

int matrix()
{
    int A[ROWS][COLS]={{2,5,7},{4,6,12},{8,9,10}};
    for(int i=0;i<ROWS;i++){
        for(int j=0;j<COLS;j++)
            printf("%d ",A[i][j]);
        printf("\n");
    }
    return 0;
}
