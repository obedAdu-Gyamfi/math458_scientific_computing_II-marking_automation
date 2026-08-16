#include <main.h>


float euler(float yr)
{
    float r = 0.4;
    float K = 10000.0;
    float H = 500.0;
    float P = 3000.0;
    float h = 0.5;
    float t = 0.0;
    float dPdt;

    while (t < yr)
    {
        dPdt = r * P * (1 - P / K) - H;
        P = P + dPdt * h;
        t = t + h;
    }

    return P;
}
