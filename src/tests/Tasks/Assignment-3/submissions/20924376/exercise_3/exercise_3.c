#include "main.h"

float area(){

int option;
float base,radius,height,length,width,Area=0;
float pi = 3.142;

while(1)
{
	printf("Select any option\n-1. Area of a Triangle \n2. Area of a Rectangle \n3. Area of a Circle \n4. Exit\n");
scanf("%d",&option);

switch(option)
{
	case 1:
		printf("Enter base: ");
		scanf("%f",&base);

		printf("\nEnter height: ");
		scanf("%f",&height);

		Area = (height*base)/2;
		printf("\nArea of the Triangle = %f\n", Area);
		break;

	case 2:
		printf("Enter length: ");
		scanf("%f",&length);

		printf("\nEnter width: ");
		scanf("%f",&width);

		Area = length*width;
		printf("\nArea of the Rectangle = %f\n", Area);
		break;

	case 3:
		printf("Enter radius: ");
		scanf("%f",&radius);

		Area = radius*radius*pi;
		printf("Area of the Circle = %f\n", Area);
		break;
	case 4:
		printf("Terminating program\n");
		return Area;

	default:
		printf("Invalid option\n");	
	
}
}
}
