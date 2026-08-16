#include "main.h"

int one_dimensional_array()
{
    int x[10];
    int fx[10];
    int i;
    
    for (i=0;i<10;i++){
    x[i]=i+1;

    fx[i]=x[i] * x[i];
    }

    printf("x\tf(x)\n");
    for (i=0;i<10;i++){

    printf("%d\t%d\n" ,x[i],fx[i]);
    } 
   
    return 0;

}

    
