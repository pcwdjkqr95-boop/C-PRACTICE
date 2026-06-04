/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
   { int username=123, password=456,a,b;
     printf("ENTER USERNAME:");
     scanf("%d",&a);
     printf("\nENTER PASSWORD:");
     scanf("%d",&b);
     
     { 
         if (username==a)
            {
             if (password==b)
             
                 printf("APPROPRIATE AUTORIZARTION");
            }
                 
        else 
        
         printf("INAPPROPRIATE AUTORIZARTION");
         
     }
     return 0;
   }
    

