// C Program to concatenate two strings without using strcat
#include <stdio.h>
int main()
{
	char copy[20], str1[10];
	printf("\n enter string 1=");
	gets(str1);
	int i=0, j=0;
	while (str1[i]!='\0') // Insert the first string to be copied
	{
		copy[j]=str1[i];
		i++;
		j++;
	}
	printf("\n copied srting=%s",copy); // Print the copied string
	return 0;
}


