#include <stdio.h>
#include <math.h>  //for sqrt function
void rootsofquadratic(int a, int b, int c);
int main()
{
	int a,b,c;
	printf("enter the value of the coefficient=");
	scanf("%d%d%d",&a,&b,&c);
	rootsofquadratic(a,b,c);
	return 0;
}
void rootsofquadratic(int a, int b, int c)
{
	float x1,x2;
	x1=((-b)+sqrt(b*b-4*a*c))/(2*a);
	x2=((-b)-sqrt(b*b-4*a*c))/(2*a);
	printf("roots of quadratic equation are= %f%f",x1, x2);
}

