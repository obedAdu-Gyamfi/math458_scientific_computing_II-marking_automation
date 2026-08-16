#include "main.h"

/**
 * area - Displays a geometric area calculation menu and processes options.
 * * Return: Returns 0.0 when exited.
 */
float area()
{
    int choice;
    float base, height, length, width, radius, result;
    const float PI = 3.142f; // Given in assignment parameters

    while (1)
    {
        // Display Menu
        printf("\n--- Geometric Area Calculator ---\n");
        printf("1. Area of a Triangle\n");
        printf("2. Area of a Rectangle\n");
        printf("3. Area of a Circle\n");
        printf("4. Exit\n");
        printf("Select an option (1-4): ");
        
        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid selection. Please enter a number.\n");
            // Clear input buffer to prevent an infinite loop on char input
            while (getchar() != '\n');
            continue;
        }

        if (choice == 4)
        {
            printf("Exiting the program. Goodbye!\n");
            break;
        }

        switch (choice)
        {
            case 1:
                printf("Enter base: ");
                scanf("%f", &base);
                printf("Enter height: ");
                scanf("%f", &height);
                result = (base * height) / 2.0f;
                printf("Area of Triangle = %.3f\n", result);
                break;

            case 2:
                printf("Enter length: ");
                scanf("%f", &length);
                printf("Enter width: ");
                scanf("%f", &width);
                result = length * width;
                printf("Area of Rectangle = %.3f\n", result);
                break;

            case 3:
                printf("Enter radius: ");
                scanf("%f", &radius);
                result = PI * radius * radius;
                printf("Area of Circle = %.3f\n", result);
                break;

            default:
                printf("Invalid option. Please choose between 1 and 4.\n");
                break;
        }
    }

    return (0.0f);
}