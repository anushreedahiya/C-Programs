//spy number or not
//the sum of the digits of a number is equal to the product of the digits
#include <stdio.h>
int main()
{
	int n, s=0, p=1, d; //s=sum and p=product
    printf("Enter any number=");
    scanf("%d",&n);
    while(n>0)  // or for(;n>0;)
    {
        d=n%10; //leaves remainder in d
        s=s+d;
        p=p*d;
        n=n/10; //decimal portion is not included
    }
    printf("Sum of digits = %d\nProduct of digits = %d\n",s,p);
    if(s==p)
        printf("Number is a Spy Number");
    else
        printf("Number is not a Spy Number");
    return 0;
}

