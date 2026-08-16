#include "main.h"

float euler(float yr)
{
    float r = 0.4;
    float K = 10000.0;
    float H = 500.0;
    float P = 3000.0;
    float h = 0.5;
    float t;

    for (t = 0.0; t < yr; t += h)
    {
        float dPdt = r * P * (1.0 - P / K) - H;
        P = P + dPdt * h;
    }

    printf("Estimated fish population after %.1f year(s) = %.2f\n", yr, P);

    return P;
}
