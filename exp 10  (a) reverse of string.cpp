//(a) Reverse of the string.
//(b) Whether the string is a palindrome.
//(c) Compare the strings: equal/not equal
//%c for character by character and %s to print all the string

#include <stdio.h>
int main()
{
	char string1[10], isreverse[10];
	int i, j, l1;
	printf("enter a line whose reverse we need to find=");
	scanf("%s",&string1);
	// loop to calculate the length of the string
	while (string1[l1]!='\0')
	{
		l1++;
	}
	printf("\n length of string=%d",l1);
	// (a) Reverse of the string.
	//reverse of the string
	j=l1-1;
	for (i=0; i<=l1; i++) 
	{
		isreverse[i]=string1[j];
		j--;
	}
	printf("\n Reversed String = %s", isreverse);
	
	return 0;
}



