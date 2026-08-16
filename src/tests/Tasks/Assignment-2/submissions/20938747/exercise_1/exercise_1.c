#include "main.h"

int main()
{
         float mark = 0;
        
         printf("What is your mark?\n");
         scanf("%f" , &mark);
 
         if(mark > 40)
         {
                    printf("\nPASSED\n");  
         }
         else
         {
                    printf("\nFAILED\n");
         }
         
         return 0;      
}
