#include "main.h"

int main(void)
{
    printf("velocity(0, 9.8, 5) = %.1f\n", velocity(0.0f, 9.8f, 5.0f));
    printf("velocity(10, 2, 3) = %.1f\n", velocity(10.0f, 2.0f, 3.0f));
    return 0;
}
