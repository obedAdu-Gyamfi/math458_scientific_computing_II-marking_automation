#include "main.h"

#define PI 3.142

float area()
{
    int choice;
    float base, height, length, width, radius;
    float result = 0;
    int running = 1;

    while (running)
    {
        printf("\nMENU\n");
        printf("1. Area of a Triangle\n");
        printf("2. Area of a Rectangle\n");
        printf("3. Area of a Circle\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter base: ");
                scanf("%f", &base);
                printf("Enter height: ");
                scanf("%f", &height);
                result = (base * height) / 2;
                printf("Area of Triangle = %.2f\n", result);
                break;

            case 2:
                printf("Enter length: ");
                scanf("%f", &length);
                printf("Enter width: ");
                scanf("%f", &width);
                result = length * width;
                printf("Area of Rectangle = %.2f\n", result);
                break;

            case 3:
                printf("Enter radius: ");
                scanf("%f", &radius);
                result = PI * radius * radius;
                printf("Area of Circle = %.2f\n", result);
                break;

            case 4:
                printf("Exiting program.\n");
                running = 0;
                break;

            default:
                printf("Invalid option. Please choose between 1 and 4.\n");
                break;
        }
    }

    return result;
}
