#include "main.h"

float area()
{
    int choice;
    float base, height, length, width, radius, result;
    const float PI = 3.142f;

    while (1)
    {
        printf("\n=== Area Calculator Menu ===\n");
        printf("1. Area of a Triangle\n");
        printf("2. Area of a Rectangle\n");
        printf("3. Area of a Circle\n");
        printf("4. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);

        if (choice == 4)
        {
            printf("Goodbye!\n");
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
                printf("Area of triangle = %.2f\n", result);
                break;

            case 2:
                printf("Enter length: ");
                scanf("%f", &length);
                printf("Enter width: ");
                scanf("%f", &width);
                result = length * width;
                printf("Area of rectangle = %.2f\n", result);
                break;

            case 3:
                printf("Enter radius: ");
                scanf("%f", &radius);
                result = PI * radius * radius;
                printf("Area of circle = %.2f\n", result);
                break;

            default:
                printf("Invalid choice. Try again.\n");
                break;
        }
    }

    return 0.0f;
}