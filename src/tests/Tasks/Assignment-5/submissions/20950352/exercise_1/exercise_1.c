#include "main.h"

float euler(float yr)
{
    // Given parameters
    float r = 0.4;          // Growth rate (year^-1)
    float K = 10000.0;      // Carrying capacity
    float H = 500.0;        // Harvesting rate (fish/year)
    float P0 = 3000.0;      // Initial population
    float h = 0.5;          // Step size (years)
    
    // Calculate number of steps needed to reach the given year
    int steps = (int)(yr / h);
    
    // Initial population
    float P = P0;
    float t = 0.0;
    
    // Apply Euler's method
    // dP/dt = r*P*(1 - P/K) - H
    for (int i = 0; i < steps; i++)
    {
        float dPdt = r * P * (1.0 - P / K) - H;
        P = P + dPdt * h;
        t = t + h;
    }
    
    return P;
}
