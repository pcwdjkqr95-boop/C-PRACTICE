/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{	int a,b,number;
    scanf("%d%d%d",&a,&b,&number);
    
    switch (number)
     {
         case 1: 
                printf("%d",a+b);
                break;
         
         case 2: 
                printf("%d",a-b);
                break;
         
         case 3: 
                printf("%d",a*b);
                break;
         
         case 4:
                printf("%d",a/b); 
                break;
         
     }
    

	return 0;
}