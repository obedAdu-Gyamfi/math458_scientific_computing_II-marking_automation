# include "main.h"

float euler(float yr)
{
	float r = 0.4;
	float K = 10000.0;
	float H = 500.0;
	float h = 0.5;

	float P = 3000.0;
	float t = 0.0;

	while (t < yr)
	{
		P = P + h * ((r * P * (1 - P / K)) - H);
		t = t + h;
	}

	printf( "Fish population after %.1f year(s) = %.2f\n", yr, P);

	return P;
}
