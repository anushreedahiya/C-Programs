//Minimum, Maximum, Variance, and Std of the given array
#include<stdio.h>
#include<math.h>
int max(int [],int);
int min(int [],int);
float var(int [],int);
float standard(float);
int i, n;
int main()
{
    int data[100];
    float variance;
    printf("Enter the number of elements you want=");
    scanf("%d",&n);
    printf("\nEnter the value of the elements:\n");
    for(i=0; i<n; i++)
    {
    	printf("Enter the value of %d element= \n",i+1);
        scanf("%d",&data[i]);
    }
    max(data,n);
    min(data,n);
    variance=var(data,n);
    standard(variance);
    return 0;
}

int max(int data[],int n)
{
    int max=data[0];
    for(i=1; i<n; i++)
    { 
        if(data[i]>max)
        {
            max=data[i];
        }
    }
    printf("Max Element = %d\n", max);
    return 0;
}

int min(int data[],int n)
{
    int min=data[0];
    for(i=1; i<n; i++)
    {
        if(data[i]<min)
        {
            min=data[i];
        }
    }
    printf("Min Element =%d\n", min);
    return 0;
}

float var(int data[],int n)
{
    float sum, mean, var=0;
    sum=0;
    for(i=0; i<n; i++)      //to find the mean
    {
        sum=data[i]+sum;
    }
    mean=sum/n;
    printf("\nSum= %f", sum);
    printf("\nMean= %f", mean);
    for(i=0; i<n; i++)     //to find the variance
    {
        var=var+((data[i]-mean)*(data[i]-mean))/(n);
    }
    printf("\nVariance = %f",var);
    return var;
}

float standard(float variance)
{
    float stan;
    stan=sqrt(variance);
    printf("\nStandard Deviation = %f\n", stan);
    return 0;
} 

