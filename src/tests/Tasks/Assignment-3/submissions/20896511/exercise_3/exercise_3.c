#include "main.h"

float area()
{
    int choice;
    float result, base, height, length, width, radius;

    result = 0;

    do
    {
        printf("1. Area of a Triangle\n");
        printf("2. Area of a Rectangle\n");
        printf("3. Area of a Circle\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter base and height: ");
            scanf("%f %f", &base, &height);
            result = (base * height) / 2;
            printf("%f\n", result);
        }
        else if (choice == 2)
        {
            printf("Enter length and width: ");
            scanf("%f %f", &length, &width);
            result = length * width;
            printf("%f\n", result);
        }
        else if (choice == 3)
        {
            printf("Enter radius: ");
            scanf("%f", &radius);
            result = 3.142 * radius * radius;
            printf("%f\n", result);
        }
    } while (choice != 4);

    return result;
}
