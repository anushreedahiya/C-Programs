#include<stdio.h>
int main()
{
	int i, j;
	int n1[7]={1,3,4,5,6,7,8};
	int n2[7]={1,2,4,8,9,7,6};
	for (i=0;i<6;i++)
	{
		for (j=0;j<6;j++)
		{
			if (n1[i]==n2[i])
			{
				printf("union=",n1,n2);
			}	
		}	
	}
	
	
	return 0;
}
