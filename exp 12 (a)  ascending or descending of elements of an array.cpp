//ascending/descending of elements of an array
//important 5 marks
#include <stdio.h>
#include <string.h>
int main()
{
	int arr[20];
	int n, i, j, k, t=0;
	printf("Enter total number of elements in the string=");
    scanf("%d",&n);
    printf("Enter the elements of the string\n");
    for (i=0; i<n; i++)
	{
        printf("\nEnter element %d=", i+1);
        scanf("%d",&arr[i]);
    }
	for (i=0; i<n; i++)
	{
		for (j=i+1; j<n; j++)
		{
			if (arr[i]>arr[j]) //ascending
			//swapping 2 number with the help of third variable code 2 marks
			{
				t=arr[i];
				arr[i]=arr[j];
				arr[j]=t;
			}
		}
		//printf("%d \n",arr[i]);
	}
	printf("\nArray elements after sorting:\n");
    for (i=0; i<n; i++)
	{
        printf("%d ",arr[i]);
    }
	return 0;
}


