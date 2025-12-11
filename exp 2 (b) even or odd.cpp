//(b) A given number is even or odd.
#include<stdio.h>
int main()
{
	int n;
	printf("enter an integer to find whether its even or odd=");
	scanf("%d",&n);
	if (n%2==0) //remainder
	{
		printf("%d is even number.",n);
	}
	else
	{
		printf("%d is odd number.",n);
	}
	return 0;
}

