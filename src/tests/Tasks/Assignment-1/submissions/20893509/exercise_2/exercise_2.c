#include "main.h"


float simple_interest(float p, float r, float t)
{
    float top = p*r*t;
    float SI = top / 100;
    return SI;
}