#include "main.h"

float velocity(float u, float a, float t)
{
    float v;
    v = u + (a * t);
    return v;
}