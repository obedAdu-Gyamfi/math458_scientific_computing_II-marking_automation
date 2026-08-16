#include "main.h"

float euler(float yr)
{
    float r = 0.4f;
    float K = 10000.0f;
    float H = 500.0f;
    float h = 0.5f;

    float t = 0.0f;
    float P = 3000.0f;

    while (t < yr)
    {
        float growth_rate;

        growth_rate = r * P * (1.0f - P / K) - H;

        P = P + growth_rate * h;
        t = t + h;
    }

    return P;
}
