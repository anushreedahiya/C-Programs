//occurance of the word
#include <stdio.h>
int main()
{
    char str1[100],search[50];  
    int i, j ,count=0;
    int l1=0, l2=0;
    printf("Enter the string=");
    gets(str1);
    while (str1[l1]!='\0')
	{
		l1++;
	}
	printf("\n length of string=%d",l1);
    printf("\n Enter character to be searched=");
	gets(search);
	while (search[l2]!='\0')
	{
		l2++;
	}
	printf("\n length of sub string=%d",l2);
    for(i=0; str1[i]!='\0'; i++)
    {
    	if(str1[i]==search[j])
    	{
			count++;
			j++;
		}
	} 
	printf("\n '%s' occurs %d times in the %s",search,count,str1);
    return 0;
}

/*	
    for (i=0; i<= l1-l2;i++)
    {
        j=0;
        flag=0;
        if (str1[i]==search[j])
        {
            for(k=i;j<=l2-1;k++,j++)
            {
                if(str1[k]!=search[j])
                {
                    flag=1;
                    break;
                }
            }
            if(flag == 0)
            {
                count++;
            }
        }
    }
    printf("\n %s occurs %d times in %s \n\n", search,count, str1);
    return 0;
}
*/


/*	
	for (i=0; i<l1;)
    {
        j=0;
        count=0;
        while(str1[i]==search[j])
        {
            count++;
            i++;
            j++;
        }
        if(count==l2)
        {
            count1++;                                  
            count = 0;
        }
        else
            i++;
    }    
    printf("\n %s occurs %d times in %s", search, count1, str1);
    return 0;
}
	

*/



