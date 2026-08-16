#include "main.h"

float area(void)
{
    int choice = 0;
    float result = 0.0f;

    while (1)
    {
        printf("\nMenu Options:\n");
        printf("1. Area of a Triangle\n");
        printf("2. Area of a Rectangle\n");
        printf("3. Area of a Circle\n");
        printf("4. Exit\n");
        printf("Enter your option: ");

        if (scanf("%d", &choice) != 1)
        {
            while (getchar() != '\n');
            continue;
        }

        if (choice == 1)
        {
            float base, height;
            printf("Enter base of triangle: ");
            if (scanf("%f", &base) == 1)
            {
                printf("Enter height of triangle: ");
                if (scanf("%f", &height) == 1)
                {
                    result = (base * height) / 2.0f;
                    printf("Area of Triangle = %.3f\n", result);
                }
            }
        }
        else if (choice == 2)
        {
            float length, width;
            printf("Enter length of rectangle: ");
            if (scanf("%f", &length) == 1)
            {
                printf("Enter width of rectangle: ");
                if (scanf("%f", &width) == 1)
                {
                    result = length * width;
                    printf("Area of Rectangle = %.3f\n", result);
                }
            }
        }
        else if (choice == 3)
        {
            float radius;
            printf("Enter radius of circle: ");
            if (scanf("%f", &radius) == 1)
            {
                result = 3.142f * radius * radius;
                printf("Area of Circle = %.3f\n", result);
            }
        }
        else if (choice == 4)
        {
            printf("Exiting program.\n");
            break;
        }
        else
        {
            printf("Invalid option. Please try again.\n");
        }
    }

    return result;
}
