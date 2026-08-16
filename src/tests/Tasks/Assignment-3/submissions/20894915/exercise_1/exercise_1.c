#include "main.h"

int products_table(){

    int c, r;   //where c is the colums, and r is the rows
    
    printf("     | ");

    for(c=1; c<=5; c++){
	printf("%4d | ", c);
}
    
    printf("\n ________________________________________");
    printf("\n");

    for(r=1; r<=10; r++){
	printf("%4d | ",r);
	
	    for(c=1; c<=5; c++){
		printf("%4d | ",  r*c);

}
		    printf("\n");


}






}
