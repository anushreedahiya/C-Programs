//Write a C program to find whether (a) A given number is prime or composite.
#include <stdio.h>
int main()
{
	int n, i, count=0;
	printf("enter an integer to find whether number is prime or composite=");
	scanf("%d",&n);
	for (i=2; i<=n/2 ; ++i)
	{
		if (n%i==0) //remainder is seen
		{
			count++;
		}
	}
	if (count==0)
	{
		printf("%d is prime number.",n);
	}
	else
	{
		printf("%d is composite number.",n);
	}
	return 0;
}



