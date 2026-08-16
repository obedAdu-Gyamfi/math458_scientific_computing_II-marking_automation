#include "main.h"

float euler(float yr)
{
    float r = 0.4f;
    float K = 10100.0f;
    float H = 500.0f;
    float h = 0.5f;

    float t = 0.0f;
    float P = 3000.0f;
    float dPdt;

    while (t < yr)
    {
        dPdt = r * P * (1.0f - P / K) - H;
        P = P + dPdt * h;
        t = t + h;
    }

    return P;
}
