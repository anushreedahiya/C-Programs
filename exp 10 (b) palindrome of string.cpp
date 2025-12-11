//(b) Whether the string is a palindrome.
#include <stdio.h>
int main()
{
	char string2[10], ispalindrome[10];
	int i, j, l2;
	
	printf("\n enter a string to find whether it is palindrome or not=");
	scanf("%s",string2);
	// loop to calculate the length of the string
	while (string2[l2]!='\0')
	{
		l2++;
	}
	printf("\n length of string is=%d",l2);
	//reverse of the string
	j=l2-1;
	for (i=0; i<=l2; i++) 
	{
		ispalindrome[i]=string2[j];
		j--;
	}
	printf("\n Reversed String = %s", ispalindrome);
	if (string2[l2]==ispalindrome[i])
	{
		printf("\n palindrome string");
	}
	else
	{
		printf("\n not palindrome");
	}
	return 0;
}
	

