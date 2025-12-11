//C program to accept a string from console and to display the following on console (without using built-in functions):
//(a) Length of the string
//(b) Total number of characters in the string
//(c) Total number of vowels in the string
//(d) Copy one string into the other.

#include <stdio.h>
int main()
{
	char string1[100], string2[100];
	int length, vowels, characters, consonant, i;
	length=vowels=characters=consonant=0;
	printf("enter a line whose vowels, characters, length is to be found out=");
	gets (string1);
	
	//a. finding the length of the string
	while (string1[length]!='\0')
	{
		length++;
	}
	
	//b, c. count vowels, characters
	for (i=0 ;string1[i]!='\0' ;i++)
	{
		characters++;
		if (string1[i]=='a' || string1[i]=='e' || string1[i]=='i' || string1[i]=='o' || string1[i]=='u' || 
		string1[i]=='A' || string1[i]=='E' || string1[i]=='I' || string1[i]=='O' || string1[i]=='U')
		{
			vowels++;
		}
		else
		{
			consonant++;
		}
	}
	
	//d. copy the string
	for (i=0 ;string1[i]!='\0' ;i++)
	{
		string2[i]=string1[i];
	}
	string2[i]='\0'; //not necessary only required when don't want to copy all the values

	printf("\n length of string=%d",length);
	printf("\n vowels=%d",vowels);
	printf("\n consonant=%d",consonant);
	printf("\n character=%d",characters);
	printf("\n copy of the string=%s",string2);
	
	return 0;
}

