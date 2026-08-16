#include <stdio.h>
int main(void)
{
	int mark=0;
	printf("Enter your mark\n");
	scanf("%d",&mark);

	if(mark >= 70.0 && mark <=100.0)
	{
		printf("\nA\n");
	}else if(mark >= 50.0 && mark <= 69.9)
	{
		printf("\nB\n");
	}else if(mark >= 40.0 && mark <= 49.9)
	{
		printf("\nC\n");
	}else{
		printf("\nF\n");
	}
}
	
			
