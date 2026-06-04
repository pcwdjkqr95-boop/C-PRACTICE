/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{	int grade;

	printf("enter your number");
	scanf("%d",&grade);

	{	if (grade>=90&&grade<=80)
			printf("A");

		else if (grade>=80&&grade<=70)
			printf("B");

		else if (grade>=70&&grade<=60)
			printf("C");

		else if (grade>=60&&grade<=50)
			printf("D");

		else
			printf("E");
	}

	return 0;
}