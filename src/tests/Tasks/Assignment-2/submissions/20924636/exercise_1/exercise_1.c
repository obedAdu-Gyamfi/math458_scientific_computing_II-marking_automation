#include "main.h"

float score(void)
{
      float mark;

      printf("Enter mark: ");
      scanf("%f",&mark);

      if (mark > 40)
      {
         printf("PASSED\n");
      }
      else
      {
         printf("FAILED\n");
      }
      return mark;
}
