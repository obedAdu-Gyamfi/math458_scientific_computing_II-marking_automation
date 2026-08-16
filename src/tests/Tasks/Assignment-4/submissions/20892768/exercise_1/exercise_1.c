#include "main.h"

int one_dimensional_array(){
	int x[10];
	int func[10];
	int i;

	for(i=0;i<10 ;i++){
		x[i] = i+1;
		func[i]= x[i]*x[i];
	}

	for(i=0;i<10;i++){
		printf("f(x) = %d ",func[i]);
	}
	return 0;
}
