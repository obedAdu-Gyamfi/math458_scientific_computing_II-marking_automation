#include "main.h"

float area()
{
    int option;
    float ans, b, h, l, w, r;

    ans = 0.0;

    while (1)
    {
        printf("1. Area of a Triangle\n");
        printf("2. Area of a Rectangle\n");
        printf("3. Area of a Circle\n");
        printf("4. Exit\n");
        printf("Select an option: ");
        scanf("%d", &option);

        switch (option)
        {
        case 1:
            printf("Enter base height: ");
            scanf("%f %f", &b, &h);
            ans = (b * h) / 2.0;
            printf("%f\n", ans);
            break;
        case 2:
            printf("Enter length width: ");
            scanf("%f %f", &l, &w);
            ans = l * w;
            printf("%f\n", ans);
            break;
        case 3:
            printf("Enter radius: ");
            scanf("%f", &r);
            ans = 3.142 * r * r;
            printf("%f\n", ans);
            break;
        case 4:
            return ans;
        }
    }
}
