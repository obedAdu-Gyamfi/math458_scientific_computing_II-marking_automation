#include <stdio.h>
/**
 * Author: Obed Adu-Gyamfi
 * Email: adugyamfiobed.tpp3@gmail.com
 * Github: @obedAdu-Gyamfi
 */

/**
 * main - Entry point
 * Description: Calculates the area of some geometric figures,
 * i.e triagles, rectangles and a circle.
 * Return: Always 0 on success
 */

int main(void){
	double const pi = 3.142;
	int shape;
	double area, base,length, height,width,radius;
	
	printf("Choose Shape:\n1. Tringle\n2. Rectangle\n3. Circle\n4. Exit\n");
	scanf("%d",&shape);

	switch(shape){
		case 1:
			printf("Enter the base value: \n");
			scanf("%lf",&base);
			printf("Enter height: \n");
			scanf("%lf",&height);
			area = (base * height)/2;
			printf("Area of Triangle: %f\n",area);
			break;
		case 2:
			printf("Enter the length: \n");
			scanf("%lf",&length);
			printf("Enter the width: \n");
			scanf("%lf",&width);
			area = length * width;
			printf("Area of rectangle : %f\n",area);
			break;
		case 3:
			printf("Enter the radius: \n");
			scanf("%lf",&radius);
			area = pi * (radius * radius);
			printf("Area of circle: %f\n", area);
			break;
		case 4:
			return (1);
			break;
		default:
			printf("Area is void");
			break;
}			
	return (0);
}
