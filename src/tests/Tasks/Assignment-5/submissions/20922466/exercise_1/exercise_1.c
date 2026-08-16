#include "main.h"

float euler(float yr)
{
	float r = 0.4f;
	float K = 10000.0f;
	float H = 500.0f;
	float h = 0.5f;

	float P = 3000.0f;
	float t = 0.0f;

	while (t < yr)
	{
	
		P = P + h * (r * P * (1 - P / K) - H);
		t += h;	

	}


	return P;
}


