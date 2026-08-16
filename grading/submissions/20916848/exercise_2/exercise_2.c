#include "main.h"

float simple_interest(float p, float r, float t)
{
    float si;
    si = (p * r * t) / 100;
    return si;
}