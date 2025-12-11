//C program to find the factorial of a number using recursion.
#include <stdio.h>
double factorial(double );
int main() 
{
    double n;
    printf("Enter a number=");
    scanf("%lf", &n);
	printf("\n factorial of %lf is %lf", n, factorial(n));
    return 0;
}

double factorial(double n)
{
	if(n>0)
	{
		return factorial(n-1)*n;
	}
	else 
	{
		return 1.0;
	}
}


