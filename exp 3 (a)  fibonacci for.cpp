//Write a C program to generate the Fibonacci Series for a given number ‘n’.
#include <stdio.h>
int main()
{
	int n, x=0, y=1, z;
	printf("enter an integer to generate the Fibonacci Series=");
	scanf("%d",&n);
	for (z=0; z<=n; z=x+y)
	{
		printf("\n %d",z);
		x=y;
		y=z;
	}
	return 0;
}

