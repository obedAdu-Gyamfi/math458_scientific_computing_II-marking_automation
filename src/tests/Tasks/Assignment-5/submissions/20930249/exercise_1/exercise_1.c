#include "main.h"

float euler(float yr)
{
    float r = 0.4;
    float K = 101000.0;
    float H = 500.0;
    float h = 0.5;

    float t = 0.0;
    float P = 3000.0;

    while (t < yr)
    {
        float f = r * P * (1.0 - P / K) - H;
        P = P + h * f;
        t = t + h;
    }

    return P;
}
