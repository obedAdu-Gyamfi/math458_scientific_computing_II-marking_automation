#include "main.h"

float velocity(float u, float a, float t)
{
    // Calculate final velocity using v = u + at
    // u - initial velocity
    // a - acceleration
    // t - time
    // v - final velocity
    float v = u + (a * t);
    printf("Initial Velocity (u): %.2f\n", u);
    printf("Acceleration (a): %.2f\n", a);
    printf("Time (t): %.2f\n", t);
    printf("Final Velocity (v): %.2f\n", v);
    return v;
}
