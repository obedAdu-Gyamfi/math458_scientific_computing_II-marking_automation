#include "main.h"

float euler(float yr)
{
    float t = 0.0;
    float P = 3000.0;     /* Initial population P(0) */
    float r = 0.4;        /* Growth rate */
    float K = 10000.0;    /* Carrying capacity */
    float H = 500.0;      /* Harvesting rate */
    float h = 0.5;        /* Step size in years */
    float dPdt;

    /* Perform Euler's method step by step until target time (yr) is reached */
    while (t < yr)
    {
        /* Differential equation: dP/dt = r * P * (1 - P/K) - H */
        dPdt = r * P * (1.0 - (P / K)) - H;
        
        /* Euler's formula: P_(i+1) = P_i + dP/dt * h */
        P = P + (dPdt * h);
        
        /* Increment time by step size h */
        t = t + h;
    }

    printf("Estimated fish population after %.1f year(s): %.2f\n", yr, P);

    return P;
}
