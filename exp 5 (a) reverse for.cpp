#include <stdio.h>
int main()
{
	int n, rev; // or int n, rev=0;
	printf("enter an integer=");
	scanf("%d",&n);
	for (n>0; n=n/10; rev=0) // or    for (n>0; n=n/10;)
	{
		rev=(rev*10)+n%10 ;
	}
	printf("\n reverse=%d",rev);
	return 0;
}

