#include<stdio.h>
void fibonacci(int *ptr, int x, int y, int z);
int main()
{
	int n,x,y,z, *ptr;
	ptr=&n;
	printf("enter an integer=");
	scanf("%d",&n);
	fibonacci(ptr,x,y,z);
	return 0;
}
void fibonacci(int *ptr, int x, int y, int z)
{
	x=0;
	y=1;
	z=0;
	while (z<=*ptr)
	{
		printf("\n %d",z);
		x=y;
		y=z;
		z=x+y;
	}
}
