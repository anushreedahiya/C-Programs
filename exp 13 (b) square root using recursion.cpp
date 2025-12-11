//Square root of a number using Recursion
#include <stdio.h>
double squareroot(double , double , double ); // n, low, high
int main() 
{
    double n;
    printf("Enter a number=");
    scanf("%lf", &n);
    printf("square root of %lf is %lf\n", n, squareroot(n, 0, n));
    return 0;
}

double squareroot(double n, double low, double high) 
{
    double mid = (low+high)/2;
    double error = 0.00001; // specify error tolerance
    if (mid*mid<=n+error && mid*mid>=n-error)
	{
    	return mid;
    }
	else if (mid*mid>n)
	{
        return squareroot(n, low, mid);
    }
	else
	{
        return squareroot(n, mid, high);
    }
}

/*
double num;
float squareRoot(double y)
{
	y = (y + (num/y))/2;
	if(fabs(((y*y) - num)) < 0.01)
	{
		return y;
	}
	else
	{
		squareRoot(y);
	}
}
*/

