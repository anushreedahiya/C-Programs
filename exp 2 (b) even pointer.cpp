//pointer even odd
#include<stdio.h>
void even_or_odd(int *ptr);
int main()
{
	int n, *ptr;
	ptr=&n;
	printf("enter an integer=");
	scanf("%d",ptr);
	even_or_odd(ptr);
	return 0;
}
void even_or_odd(int *ptr)
{
	if (*ptr%2==0)
		printf("%d is even number.",*ptr);
	else
		printf("%d is odd number.",*ptr);
}
