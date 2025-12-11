//longer string
#include <stdio.h>
int main()
{
    char str1[100],str2[100];  
    int l1, l2;
    printf("Enter first string=");
    gets(str1);
    while (str1[l1]!='\0')
	{
		l1++;
	}
	printf("\n length of first string=%d",l1);
    printf("\n Enter second string=");
	gets(str2);
	while (str2[l2]!='\0')
	{
		l2++;
	}
	printf("\n length of second string=%d",l2);
	if(l1>l2)
	{
		printf("\n longer string=%s",str1);
	}
	else if(l1<l2)
	{
		printf("\n longer string=%s",str2);
	}
	else
	{
		printf("\n equal length strings");
	}
    return 0;
}



