//C program to find the sum of two one-dimensional arrays using pointer
//Dynamic Memory Allocation
#include <stdio.h>
#include <malloc.h>
int main()
{
	int i, n;
	int *a, *b, *c;
	printf("Enter the size of the arrays\n"); //total elements in both list
	scanf("%d", &n);
	a=(int *)malloc(n * sizeof(int));
	b=(int *)malloc(n * sizeof(int));
	c=(int *)malloc(n * sizeof(int));
	printf("Enter Elements of First List\n"); //value in array 1
	for (i=0; i<n; i++)
	{
		scanf("%d",a+i);
	}
	printf("Enter Elements of Second List\n");  //value in array 2
	for (i=0; i<n; i++)
	{
		scanf("%d",b+i);
	}
	for (i=0; i<n; i++) //storing sum in third list
	{
        *(c+i)= *(a+i)+ *(b+i);
    }
	printf("Resultant List is\n");
	for (i=0; i<n; i++)
	{
		printf("%d  ", *(c+i));
	}
	return 0;
}


// Theory of Dynamic Memory Allocation using 'malloc'
/*
The “malloc” or “memory allocation”
allocate a single large block of memory with the specified size
returns a pointer of type void which can be cast into a pointer of any form
doesn’t Initialize memory at execution time 
so that it has initialized each block with the default garbage value initially.

Syntax:
ptr = (cast-type*)malloc(byte-size)

For Example:
ptr = (int*) malloc(100 * sizeof(int));
Since the size of int is 4 bytes, this statement will allocate 400 bytes of memory.
And, the pointer ptr holds the address of the first byte in the allocated memory.
*/

