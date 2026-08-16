#include "main.h"

int products_table(){
    int n, m;
    printf("    ");
    //column header; m =row, n=column, n=5

    for( n=1; n<=5; n++){
         printf("%4d", n);
 }
         printf("\n");
      // row header m=10 
    for(m=1; m<=10; m++){
       printf("%d |", m);

        for(n=1; n<=5; n++){
     printf("%4d", m*n);
}
 printf("\n");
}

    return 0;
}
