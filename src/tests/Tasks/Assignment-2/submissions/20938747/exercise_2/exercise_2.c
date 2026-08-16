#include "main.h"

int main ()
{
          float mark = 0.0;
  
          printf("What is your mark?\n");
          scanf("%f" , &mark);

          if(mark>=70 && mark <101)
          {
                            printf("\nYour grade is A\n");
          }
          else if(mark>=50.0 && mark <70)
          {
                           printf("\nYour grade is B\n");
          }  
          else if(mark>=40.0 && mark <50.0)
          {
                           printf("\nYour grade is C\n");
          }
          else if(mark<40.0)
          {
                           printf("\nYour grade is F\n");
          }
}
