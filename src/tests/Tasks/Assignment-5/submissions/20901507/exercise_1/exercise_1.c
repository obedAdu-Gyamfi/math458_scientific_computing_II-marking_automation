#include "main.h"

float euler(float yr)
{
    float rate = 0.4;
    float capacity = 10100;
    float harvest = 500;
    float dt = 0.5;
    float population = 3000;
    float current_time = 0;
    float logistic;
    float change;

    while (current_time < yr)
    {
        logistic = 1.0 - population / capacity;
        change = rate * population * logistic - harvest;
        population = population + change * dt;
        current_time = current_time + dt;
    }

    return population;
}
