#include <stdio.h>
int main()
{
	char string1[40];
	int vowel, consonant, character, i;
	vowel=consonant=character=0;
	printf ("enter the string=");
	gets(string1);
	for (i=0 ;string1[i]!='\0' ;i++)
	{
		character++;
		if (string1[i]=='a' || string1[i]=='e' || string1[i]=='i' || string1[i]=='o' || string1[i]=='u' || 
		string1[i]=='A' || string1[i]=='E' || string1[i]=='I' || string1[i]=='O' || string1[i]=='U')
		{
			vowel++;
		}
		else
		{
			consonant++;
		}
	}
	printf("\n length of the string=%d",character);
	printf("\n vowels=%d",vowel);
	printf("\n consonants=%d",consonant);
	return 0;
}


/* //b, c. count vowels, characters

	
*/


