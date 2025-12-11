//(c) Compare the strings: equal/not equal 
#include <stdio.h>
int main() 
{
	int flag=1, i=0;
    char str1[20], str2[20];
    printf("Enter first string=");
    scanf("%s",&str1);
    printf("Enter second string=");
    scanf("%s",&str2);
    while (str1[i]!='\0' && str2[i]!='\0') 
	{
        if (str1[i]!=str2[i]) 
		{
            flag=0;
            break;
        }
        i++;
    }
    if (flag==1) 
	{
        printf("Equal string");
    }
    else 
	{
        printf("Unequal string");
    }
    return 0; 
}
