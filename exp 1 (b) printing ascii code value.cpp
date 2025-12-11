//printing the ascii code and lower case
//Write a C program to convert Capital letters to Small Letters?
#include<stdio.h>
int main()
{
	char ch;
	int n;
	printf("enter the character whose ascii code is to be displayed=");
	scanf("%s",&ch);
	printf("\n the ASCII code of '%c'=%d",ch,ch);
	n=ch;
	if (n>=65 && n<=90)
	{
		n=n+32;
		printf("\n lower case of the character=%c with ascii code='%d'",n,n);	
	}
	else if (n>=97 && n<=122)
	{
		n=n-32;
		printf("\n upper case of the character=%c with ascii code='%d'",n,n);
	}
	else if (n=32)
	{
		printf("\n space is there");
		printf("\n the ascii code of the character=%d",n);
	}
	else
	{
		printf("\n not a character");
		printf("\n the ascii code of the character=%d",n);
	}
	return 0;
}


