#include "main.h"

int one_dimensional_array()
{
	int x[10];
	int f[10];
	int i;
	
	for (i=0; i<10; i++)
	{
		x[i] = i+1;
		f[i] = x[i]*x[i];
	}
	for (i=0;i<10;i++)
	{
		printf("x = %d, f(x) = %d \n",x[i], f[i]);
	}
	return 0;
}
