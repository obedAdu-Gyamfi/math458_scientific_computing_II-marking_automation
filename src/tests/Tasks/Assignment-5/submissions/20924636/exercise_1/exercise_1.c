#include "main.h"

float euler(float yr)
{
      float r = 0.4;
      float K = 10000.0;
      float H = 500.0;
      float P = 3000.0;
      float h = 0.5;

      int steps = (int)(yr / h + 0.5);
      for (int i = 0; i < steps; i++)
      {
          float f = r * P * (1 - P / K) - H;
          P = P + f * h;
      }
      printf("estimated fish population after %.1f year(s) = %.2f\n", yr, P);

      return P;
}
