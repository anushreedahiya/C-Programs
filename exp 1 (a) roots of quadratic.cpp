//Write a C program to find the roots of a quadratic equation.
#include <stdio.h>
#include <math.h>  //for sqrt function
int main()
{
	int a,b,c;
	float x1,x2;
	printf("enter the value of the coefficient=");
	scanf("%d%d%d",&a,&b,&c);
	x1=((-b)+sqrt(b*b-4*a*c))/(2*a);
	x2=((-b)-sqrt(b*b-4*a*c))/(2*a);
	printf("roots of quadratic equation are= %f%f",x1, x2);
	return 0;
}


