//Write a C program to generate the Fibonacci Series for a given number ‘n’.
#include<stdio.h>
int main()
{
	int n, x, y, z;
	printf("enter an integer to generate the Fibonacci Series=");
	scanf("%d",&n);
	x=0;
	y=1;
	z=0;
	while (z<=n)
	{
		printf("\n %d",z);
		x=y;
		y=z;
		z=x+y;
	}
	return 0;
}

