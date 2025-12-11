#include<stdio.h>
int fact (int);
int main()
{
	int n;
	printf("enter an integer=");
	scanf("%d",&n);
	fact(n);
	
	return 0;
}

int fact (int a)
{
	printf("\n factorial=%d",fact(a-1));
	return fact(a-1);
}

