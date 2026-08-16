#include "main.h"

float area() {
    int choice;
    float base, height, length, width, radius;
    float res = 0.0;
    float pi = 3.142;

    while (1) {
        printf("1. Area of a Triangle\n");
        printf("2. Area of a Rectangle\n");
        printf("3. Area of a Circle\n");
        printf("4. Exit\n");
        printf("Select an option: ");
        
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n'); 
            continue;
        }

        if (choice == 1) {
            printf("Enter base and height: ");
            scanf("%f %f", &base, &height);
            res = (base * height) / 2.0;
            printf("Area of a Triangle = %.2f\n\n", res);
        } else if (choice == 2) {
            printf("Enter length and width: ");
            scanf("%f %f", &length, &width);
            res = length * width;
            printf("Area of a Rectangle = %.2f\n\n", res);
        } else if (choice == 3) {
            printf("Enter radius: ");
            scanf("%f", &radius);
            res = pi * radius * radius;
            printf("Area of a Circle = %.2f\n\n", res);
        } else if (choice == 4) {
            break;
        } else {
            printf("Invalid option. Please try again.\n\n");
        }
    }
    
    return res;
}
