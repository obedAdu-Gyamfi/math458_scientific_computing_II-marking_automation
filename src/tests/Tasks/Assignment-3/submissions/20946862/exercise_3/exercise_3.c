#include "main.h"

float area()
{
    int choice;
    float base, height, length, width, radius, result;

    do
    {
        printf("\n===== MENU =====\n");
        printf("1. Area of a Triangle\n");
        printf("2. Area of a Rectangle\n");
        printf("3. Area of a Circle\n");
        printf("4. Exit\n");

        printf("Choose an option: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter base: ");
                scanf("%f", &base);

                printf("Enter height: ");
                scanf("%f", &height);

                result = (base * height) / 2;
                printf("Area = %.2f\n", result);
                break;

            case 2:
                printf("Enter length: ");
                scanf("%f", &length);

                printf("Enter width: ");
                scanf("%f", &width);

                result = length * width;
                printf("Area = %.2f\n", result);
                break;

            case 3:
                printf("Enter radius: ");
                scanf("%f", &radius);

                result = 3.142 * radius * radius;
                printf("Area = %.2f\n", result);
                break;

            case 4:
                printf("Program terminated.\n");
                break;

            default:
                printf("Invalid option.\n");
        }

    } while (choice != 4);

    return 0;
}
