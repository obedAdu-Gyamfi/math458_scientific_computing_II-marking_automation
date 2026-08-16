
#include "main.h"



float area(){

    int choice;
    float result = 0.0;
    const float PI = 3.142;

     while (1){

	printf("\nArea Calculation Menu\n");
	printf("1. Area of a Triangle\n");
	printf("2. Area of a Rectangle\n");
	printf("3. Area of a Circle\n");
	printf("4. Exit\n");
	printf("Enter your option (1-4): ");
	
	    if (scanf("%d", &choice) != 1){
		printf("Invalid input. Please enter a number between 1 and 4.\n");



		while (getchar() != '\n');
		continue;
	    }

	    if (choice == 4){

		printf("Exiting the program...\n");

	    break;

	    }



if (choice == 1)

{

float base, height;



printf("Enter base of the triangle: ");

scanf("%f", &base);



printf("Enter height of the triangle: ");

scanf("%f", &height);



result = (base * height) / 2.0;

}

else if (choice == 2)

{

float length, width;



printf("Enter length of the rectangle: ");

scanf("%f", &length);



printf("Enter width of the rectangle: ");

scanf("%f", &width);



result = length * width;

}

else if (choice == 3)

{

float radius;



printf("Enter radius of the circle: ");

scanf("%f", &radius);



result = PI * radius * radius;

}

else

{

printf("Invalid option. Please choose between 1 and 4.\n");

continue;

}



printf("Calculated Area: %.3f\n", result);

}



return result;

} 

