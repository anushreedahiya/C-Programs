// C Program to concatenate two strings without using strcat
#include <stdio.h>
int main()
{
	char conc[20], str1[10], str2[10];
	int i=0, j=0;
	printf("\n enter string 1=");
	gets(str1);
	printf("\n enter string 2=");
	gets(str2);
	printf("\nFirst string: %s", str1);
    printf("\nSecond string: %s", str2);
    while (str1[i]!='\0') // Insert the first string in the new string
	{
		conc[j]=str1[i];
		i++;
		j++;
	}
	i=0;
	while (str2[i]!='\0') // Insert the second string in the new string in which we have added the first string
	{
		conc[j]=str2[i];
		i++;
		j++;
	}
	printf("\n concatenate=%s",conc); // Print the concatenated string
	return 0;
}


/*

	for(i=0; str1[i]!='\0' ; i++); 
	for(j=0; str2[j]!='\0' ; j++)  
	{  
		str1[i]=str2[j];  
    	i++;  
    }  
	str1[i]='\0';  
	printf("\n After concatenation, the string would look like: %s", str1);  
	return 0;
}	

*/

