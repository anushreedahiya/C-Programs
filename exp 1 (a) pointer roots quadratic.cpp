#include <stdio.h>
#include <math.h>  //for sqrt function
int main()
{
	int a, b,c;
	int *ptr1;
	ptr1=&a;
	float x1,x2;
	printf("enter the value of the coefficient=");
	scanf("%d%d%d",&a,&b,&c);
	x1=((-b)+sqrt(b*b-4*a*c))/(2**ptr1);
	x2=((-b)-sqrt(b*b-4*a*c))/(2**ptr1);
	printf("roots of quadratic equation are= %f%f",x1, x2);
	return 0;
}

