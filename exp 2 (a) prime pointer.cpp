#include <stdio.h>
void prime_or_composite(int *ptr, int count, int i);
int main()
{
	int n,i,count=0, *ptr;
	ptr=&n;
	printf("enter an integer=");
	scanf("%d",&n);
	prime_or_composite (ptr, count, i);
	return 0;
}
void prime_or_composite(int *ptr, int count, int i)
{
	for (i=2; i<=*ptr/2 ; ++i)
		{
			if (*ptr%i==0)
				count++;
		}
	{
		if (count==0)
			printf("%d is prime number.",*ptr);
		else
			printf("%d is composite number.",*ptr);
	}
}
	
