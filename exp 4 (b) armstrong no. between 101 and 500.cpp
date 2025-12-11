//Armstrong’s number between 101 to 500
//Armstrong number is a number that is equal to the sum of cubes of its digits
#include <stdio.h>
int main()
{
	int n, count=101, rem, sum;
	while (count<=500)
	{ 
    	n=count; 
    	sum=0; 
    	while(n) 
        {
            rem=n%10;//gives the remainder
            sum=sum+(rem*rem*rem);  
            n=n/10;  
        }  
        if(count==sum)  
        {  
            printf("%d is a Armstrong number\n", count);  
        }
        count++;  
    }  
    return 0;  
}  
