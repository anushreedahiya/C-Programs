#include <stdio.h>
void reverse (int *ptr,int rev);
int main()
{
	int n, rev=0, *ptr;
	ptr=&n;
	printf("enter an integer=");
	scanf("%d",ptr);
	reverse(ptr, rev);
	return 0;
}
void reverse (int *ptr, int rev)
{
	while (*ptr>0)
	{
		rev=(rev*10) + *ptr%10 ;
		*ptr=*ptr/10 ;
	}
	printf("\n reverse=%d",rev);
}
