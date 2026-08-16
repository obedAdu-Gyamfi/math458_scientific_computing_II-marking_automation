#include <stdio.h>
int main (void)
{


	//Actual Float Score:
	int mark=0;
	printf("Enter your mark\n");
	scanf("%d",&mark);

	if(mark > 40){
		printf("\nPASSED\n");
	}
	else{
		printf("\nFAILED\n");
	}
}

