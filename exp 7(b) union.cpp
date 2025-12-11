//Union of two sets
#include <stdio.h>
int main()
{
	int a[10], b[10], c[10];
	int i, j, k=0, n1, n2;
	printf("Enter set 1 size="); //taking input of first set
	scanf("%d",&n1);
	printf("\nEnter set 1 elements=");
	for(i=0; i<n1; i++)
	{
		scanf("%d",&a[i]);
	}
	printf("\nEnter set 2 size="); // taking input of set 2
	scanf("%d",&n2);
	printf("\nEnter set 2 element=");
	for(i=0; i<n2; i++)
	{
		scanf("%d",&b[i]);
	}
	// logic for calculate union
	// copy the element of set A in set C
	for(i=0; i<n1; i++)
	{
		for(j=0; j<k; j++) // repeted element is not allowed so we check is any value repeted
	    {
	        if(c[j]==a[i]) 
	        break;
	    }
	    if(j==k) //if not repeated then store value in set c 
	    {
	    	c[k]=a[i];
	        k++;
	    }
	}
	// copy element of set B in set C
	for(i=0; i<n2; i++)
	{
	    for(j=0; j<k; j++) // check for repeted element
	    {
	        if(c[j]==b[i])
	        break;
	    }
	    if(j==k) // if element is not repeted then store in set C
	    {
	    	c[k]=b[i];
	    	k++;
	    }
	}
	printf("Union of set A and B is:-\n"); // printing of union of set A and set B
	for(i=0; i<k; i++)
	{
		printf("%d ",c[i]);
	}
	return 0;
}


