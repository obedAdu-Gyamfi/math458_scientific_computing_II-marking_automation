#include "main.h"

float score()
{
	float score = 0;

	printf("\n Enter your secore\n");
	scanf("%f" , &score);


	if (score <= 100 && score >= 0){

		if (score >=40) {
			printf("\n PASSED \n");
	}	

		else{
			printf("\n FAILED \n");

		}

	}


	else{

		printf(" \n Enter a valid score\n")
	}


}

