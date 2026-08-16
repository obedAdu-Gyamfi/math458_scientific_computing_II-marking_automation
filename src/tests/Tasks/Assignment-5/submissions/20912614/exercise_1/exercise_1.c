#include "main.h"

float euler(float yr)
{
    const float r = 0.4f;
    const float K = 10000.0f;
    const float H = 500.0f;
    const float P0 = 3000.0f;
    const float h = 0.5f;

    float population = P0;
    int steps = (int)(yr / h);

    for (int i = 0; i < steps; i++)
    {
        float derivative = r * population * (1.0f - population / K) - H;
        population = population + derivative * h;
    }

    return population;
}
