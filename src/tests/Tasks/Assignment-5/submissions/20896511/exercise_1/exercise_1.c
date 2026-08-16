#include "main.h"

float euler(float yr)
{
    const float r = 0.4f;
    const float K = 10100.0f;
    const float H = 500.0f;
    const float h = 0.5f;
    float P = 3000.0f;
    float t = 0.0f;

    while (t < yr)
    {
        float step = (t + h > yr) ? (yr - t) : h;
        float dP = r * P * (1.0f - P / K) - H;

        P += dP * step;
        t += step;
    }

    return P;
}
