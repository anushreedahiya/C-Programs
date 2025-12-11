//occurance of the number and how many times it repeat
#include<stdio.h>
int main()
{
    int arr[30], i, n, a, count; // a=element that we need to find; n=size of array
    printf("Enter size of the  array=");
    scanf("%d",&n);
    printf("Enter elements in array=");
    for(i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the element you want to find=");
	scanf("%d",&a);
	count=0;
    for(i=0; i<n; i++)
    {
        if (arr[i]==a)
            {
				printf("\n %d: element found",arr[i]);
        		count++;
			}
        else
        {
			printf("\n %d: element not found",arr[i]);
		}
    }
    printf("\n The number '%d' is occured %d times in array",a,count);
    return 0;
}


