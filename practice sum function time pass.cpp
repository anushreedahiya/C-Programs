#include<stdio.h>
int sum (int, int);
int main()
{
	int x, y,c;
	printf("enter first integer=");
	scanf("%d",&x);
	printf("enter second integer=");
	scanf("%d",&y);
	c=sum(x, y);
	printf("sum of the numbers=%d",c);
	return 0;
}

int sum (int a, int b)
{
	return a+b;
}

