//Write a C program to reverse a given integer
#include <stdio.h>
int main()
{
	int n, rev=0;
	printf("enter an integer=");
	scanf("%d",&n);
	while (n>0)
	{
		rev=(rev*10)+n%10;
		n=n/10;
	}
	printf("\n reverse=%d",rev);
	return 0;
}

