//Write a C program to find the roots of a quadratic equation.
#include <stdio.h>
#include <math.h>  //for sqrt function
int main()
{
	int a, b, c, d;
	float x1, x2;
	printf("enter the value of the coefficient of x^2=");
	scanf("%d",&a);
	printf("enter the value of the coefficient of x=");
	scanf("%d",&b);
	printf("enter the value of the constant=");
	scanf("%d",&c);
	d=b*b-4*a*c;
	printf("\n D=%d",d);
	x1=((-b)+sqrt(d))/(2*a);
	x2=((-b)-sqrt(d))/(2*a);
	if (d==0)
	{
		printf("\n real and equal roots");
		printf("\n roots of quadratic equation are= %f%f",x1, x2);
	}
	else if (d>0)
	{
		printf("\n real and uneual roots");
		printf("\n roots of quadratic equation are= %f%f",x1, x2);	
	}
	else
	{
		printf("\n imaginary roots");
	}
	return 0;
}


