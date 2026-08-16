#include "main.h"

float area()
{
    int choice;
    float base, height, length, width, radius, result;
    const float PI = 3.142;

    while (1)
    {
        printf("\n1. Area of a Triangle\n2. Area of a Rectangle\n3. Area of a Circle\n4. Exit\nChoice: ");
        
        if (scanf(" %d", &choice) != 1) 
        {
            while (getchar() != '\n');
            printf("Invalid input. Please enter a number.\n");
            continue;
        }

        if (choice == 4)
        {
            break;
        }

        switch (choice)
        {
            case 1:
                printf("Enter base: ");
                scanf(" %f", &base);
                printf("Enter height: ");
                scanf(" %f", &height);
                result = (base * height) / 2.0;
                printf("Area: %.2f\n", result);
                break;
            case 2:
                printf("Enter length: ");
                scanf(" %f", &length);
                printf("Enter width: ");
                scanf(" %f", &width);
                result = length * width;
                printf("Area: %.2f\n", result);
                break;
            case 3:
                printf("Enter radius: ");
                scanf(" %f", &radius);
                result = PI * radius * radius;
                printf("Area: %.2f\n", result);
                break;
            default:
                printf("Invalid option.\n");
        }
    }
    return (0.0);
}
