#include "main.h"

float grade_checker(void)
{
      float mark;
      printf("Enter mark: ");
      scanf("%f",&mark);

      if (mark >=70 && mark <=100){
         printf("\nA\n");
      } else if(mark>=50 && mark<=69.9){
         printf("\nB\n");
      } else if(mark>=40 && mark <=49.9){
         printf("\nC\n");
      } else {
         printf("\nF\n");
      }

      return mark;
}
