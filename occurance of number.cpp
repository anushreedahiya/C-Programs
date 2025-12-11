//occurance of the string
#include <stdio.h>
int main()
{
    int str1[20],search[10];  
    int i,count=0;
    printf("Enter  the string : ");
    scanf("%d",&str1);
    printf("\n Enter character to be searched: ");
	scanf("%d",&search);
    for(i=0;str1[i];i++)  
    {
    	if(str1[i]==search[i])
    	{
          count++;
		}
	} 
	printf("character '%d' occurs %d times \n ",search,count);
    return 0;
}
