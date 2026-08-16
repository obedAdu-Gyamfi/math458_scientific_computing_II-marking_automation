#include "main.h"

float simple_interest(float P, float R, float T)
{
    // Calculate simple interest using SI = (P * R * T) / 100
    // P - Principal
    // R - Rate (per annum)
    // T - Time (in years)
    // SI - Simple Interest
    float SI = (P * R * T) / 100;
    printf("Principal (P): %.2f\n", P);
    printf("Rate (R): %.2f%% per annum\n", R);
    printf("Time (T): %.2f years\n", T);
    printf("Simple Interest (SI): %.2f\n", SI);
    return SI;
}
