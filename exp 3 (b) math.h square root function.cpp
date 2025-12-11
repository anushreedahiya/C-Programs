//for the math function instead of int use double
#include<stdio.h>
#include<math.h>
int main()
{
	double n1, n2;
	printf("enter the number whose square root we need to find=");
	scanf("%lf",&n1);
	n2=sqrt(n1);
	printf("\n square root of the number '%lf'= %lf",n1,n2);
	return 0;
}


