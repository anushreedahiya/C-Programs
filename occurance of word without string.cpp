//occurance of the string
#include <stdio.h>
int main()
{
    char str1[20],search[10];  
    int i,count=0;
    printf("Enter  the string : ");
    gets(str1);
    printf("Enter character to be searched: ");
	gets(search);
    for(i=0;str1[i];i++)  
    {
    	if(str1[i]==search[i])
    	{
          count++;
		}
	} 
	printf("character '%s' occurs %d times \n ",search,count);
    return 0;
}

