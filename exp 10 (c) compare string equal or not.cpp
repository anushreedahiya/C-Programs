//(c) Compare the strings: equal/not equal 
#include <stdio.h>
int main()
{
	char str1[10], str2[10];
	int l3, l4;
	
	printf("\n Enter the first string=");  
	scanf("%s",str1);  
	printf("\n Enter the second string=");  
	scanf("%s",str2);
	// loop to calculate the length of the str1
	while (str1[l3]!='\0')
	{
		l3++;
	}
	printf("\n length of string 1=%d",l3);
	// loop to calculate the length of the str2
	while (str2[l4]!='\0')
	{
		l4++;
	}
	printf("\n length of string 2=%d",l4);
	if (l3==l4)
	{
		printf("\n equal strings");
	}
	else
	{
		printf("\n unequal string");
	}
	
	return 0;
}

