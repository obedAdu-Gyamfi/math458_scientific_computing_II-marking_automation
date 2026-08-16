#include "main.h"

float area()
{
    int choice;
    float result = 0;

    while (1)
    {
        // Display menu options
        printf("\n===== Area Calculation Menu =====\n");
        printf("1. Area of a Triangle\n");
        printf("2. Area of a Rectangle\n");
        printf("3. Area of a Circle\n");
        printf("4. Exit\n");
        printf("Enter your choice (1-4): ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            // Area of a Triangle = (base × height)/2
            float base, height;
            printf("Enter base of triangle: ");
            scanf("%f", &base);
            printf("Enter height of triangle: ");
            scanf("%f", &height);
            result = (base * height) / 2;
            printf("Area of Triangle = %.2f\n", result);
        }
        else if (choice == 2)
        {
            // Area of a Rectangle = length × width
            float length, width;
            printf("Enter length of rectangle: ");
            scanf("%f", &length);
            printf("Enter width of rectangle: ");
            scanf("%f", &width);
            result = length * width;
            printf("Area of Rectangle = %.2f\n", result);
        }
        else if (choice == 3)
        {
            // Area of a Circle = πr²
            float radius;
            float pi = 3.142;
            printf("Enter radius of circle: ");
            scanf("%f", &radius);
            result = pi * radius * radius;
            printf("Area of Circle = %.2f\n", result);
        }
        else if (choice == 4)
        {
            printf("Exiting program...\n");
            break;
        }
        else
        {
            printf("Invalid choice! Please enter 1-4.\n");
        }
    }

    return result;
}
