#include "main.h"

#define R 0.4
#define K 10000.0
#define H 500.0
#define STEP 0.5
#define P0 3000.0

float euler(float yr)
{
    float P = P0;
    float dPdt;
    int steps;
    int i;

    steps = (int)(yr / STEP + 0.5);

    for (i = 0; i < steps; i++)
    {
        dPdt = R * P * (1 - P / K) - H;
        P = P + dPdt * STEP;
    }

    return P;
}
