#include "main.h"

float euler(float yr)
{
    const float r=0.4f;
    const float K=10000.0f;
    const float H=500.0f;
    const float h=0.5f;
    float t=0.0f;
    float P=3000.0f;
    while(t<yr-1e-6f){
        float dP=r*P*(1.0f-P/K)-H;
        P=P+dP*h;
        t+=h;
    }
    return P;
}
