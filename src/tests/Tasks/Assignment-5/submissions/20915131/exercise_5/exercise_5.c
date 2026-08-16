#include "main.h"

float euler(float yr)
{
    float r = 0.4;
    float K = 10000.0;
    float H = 500.0;
    float h = 0.5;

    float P = 3000.0;
    float t = 0.0;
    float f;

    while (t < yr)
    {
        //Evaluating the differential equation
        f = r * P * (1 - P / K) - H;

        //Euler's Method
        P = P + h * f;

        t = t + h;
    }

    return P;
}
