//Write a C program to compute the factorial of a given number: ‘n’.
#include<stdio.h>
int main()
{
	int n, fact=1;
	printf("enter an integer=");
	scanf("%d",&n);
	while (n>=1)
	{
		fact=fact*n;
		n-- ;
	}
	printf("\n factorial=%d",fact);
	return 0;
}

