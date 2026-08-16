#include "main.h"

float area()
{
    int choice;
    float base, height, length, width, radius;
    float result = 0.0;
    float pi = 3.142;

    do
    {
        printf("\n1. Area of a Triangle\n");
        printf("2. Area of a Rectangle\n");
        printf("3. Area of a Circle\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter base: ");
            scanf("%f", &base);
            printf("Enter height: ");
            scanf("%f", &height);
            result = (base * height) / 2;
            printf("Area = %.2f\n", result);
        }
        else if (choice == 2)
        {
            printf("Enter length: ");
            scanf("%f", &length);
            printf("Enter width: ");
            scanf("%f", &width);
            result = length * width;
            printf("Area = %.2f\n", result);
        }
        else if (choice == 3)
        {
            printf("Enter radius: ");
            scanf("%f", &radius);
            result = pi * radius * radius;
            printf("Area = %.2f\n", result);
        }
        else if (choice == 4)
        {
            printf("Exiting...\n");
        }
        else
        {
            printf("Invalid choice, try again.\n");
        }
    } while (choice != 4);

    return result;
}
