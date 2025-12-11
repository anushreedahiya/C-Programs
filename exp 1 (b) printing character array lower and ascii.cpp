//printing the ascii code and lower case of a word
//Write a C program to convert Capital letters to Small Letters?
#include<stdio.h>
int main()
{
	char ch[40];
	int n, i=0;
	printf("enter the character whose ascii code is to be displayed=");
	scanf("%s",&ch);
	printf("\n the ASCII code of '%c'=%d",ch[i],ch[i]);
	while (n==ch[i])
	{
		if (n>=65 && n<=90)
		{
			if (n==32)
			{
				n=n-32;
				printf("\n NULL");	
			}
			n=n+32;
			printf("\n lower case of the character 'n'=%c",n,n);
			break;	
		}
		else
		{
			printf("\n not a character");	
		}
	}
	return 0;
}

