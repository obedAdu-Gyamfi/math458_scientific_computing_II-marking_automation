#include "main.h"


float area()
{

    int option = 0;

    float base = 0.0;
    float height = 0.0;
    float length = 0.0;
    float width = 0.0;
    float radius = 0.0;

    float triangle = 0.0;
    float rectangle = 0.0;
    float circle = 0.0;

    float pi = 3.142;

    printf("Pick an option!\n");
    printf("1.Area of a Triangle\n");
    printf("2.Area of a Rectangle\n");
    printf("3. Area of a Circle\n");
    printf("4. Exit\n");

    scanf("%d", &option);

    switch (option)
    {
    case 1:
        printf("Input the base of your triangle\n");
        scanf("%f", &base);

        printf("Input the height of your triangle\n");
        scanf("%f", &height);

        triangle = (base*height)/2;
        printf("The Area of your triangle is %f\n",triangle);
        return triangle;
        break;
    case 2:
        printf("Input the length of your rectangle\n");
        scanf("%f", &length);

        printf("Input the width of your rectangle\n");
        scanf("%f", &width);

        rectangle = length*width;
        printf("The Area of your triangle is %f\n",rectangle);
        return rectangle;
        break;
    case 3:
        printf("Input the radius of your circle\n");
        scanf("%f", &radius);

        circle = pi*pow(radius, 2);
        printf("The Area of your triangle is %f\n",circle);
        return circle;
        break;
    case 4:
        printf("Exiting the program!\n");
        exit(EXIT_SUCCESS);
        break;
    default:
        printf("Invalid option!\n");
        return 0.0;
    }

}
