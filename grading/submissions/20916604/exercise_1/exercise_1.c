#include "main.h"


float velocity(float u, float a, float t)
{
    float vel = u + (a * t);
    return vel;
}