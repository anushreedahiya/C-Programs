//Write a C program to compute the factorial of a given number: ‘n’.
#include<stdio.h>
int main()
{
	int n, fact;
	printf("enter an integer to compute its factorial=");
	scanf("%d",&n);
	for (fact=1; n>=1; n--)
	{
		fact=fact*n;
	}
	printf("\n factorial = %d",fact);
	return 0;
}

