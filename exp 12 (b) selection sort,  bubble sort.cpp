//compare the number of swaps required with selection sort and bubble sort
#include <stdio.h>
int i;
void swap(int *, int *);
void printArray(int [], int );
void selectionSort(int [], int );
void bubbleSort(int [], int );
int main()
{
	int n, data[100];
	int n1, data1[100];
	printf("SELECTION SORT:\n");
	printf("Enter the number of elements you want=");
    scanf("%d",&n);
    printf("\nEnter the value of the elements:\n");
    for(i=0; i<n; i++)
    {
    	printf("Enter the value of %d element= \n",i+1);
        scanf("%d",&data[i]);
    }
	printf("Unsorted array:\n");
	printArray(data, n);
	selectionSort(data, n);
	printf("Sorted array in Ascending Order:\n");
	printArray(data, n);
	
	printf("\n\nBUBBLE SORT:\n");	
	printf("Enter the number of elements you want=");
    scanf("%d",&n1);
    printf("\nEnter the value of the elements:\n");
    for(i=0; i<n1; i++)
    {
    	printf("Enter the value of %d element= \n",i+1);
        scanf("%d",&data1[i]);
    }
	printf("Unsorted array:\n");
	printArray(data1, n1);
	bubbleSort(data1, n1);
	printf("Sorted Array in Ascending Order:\n");
	printArray(data1, n1);
	return 0;
}

void swap(int *a, int *b)  // function to swap the position of two elements
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

void printArray(int array[], int n)  // function to print an array
{
	for (i=0; i<n; ++i)
	{
		printf("%d\t",array[i]);
	}
	printf("\n");
}

void selectionSort(int array[], int n) // Selection Sort
{
	int step, stepcounter=0;
	for (step=0; step<n-1; step++)
	{
    	int min_idx=step;
    	for (i=step+1; i<n; i++)
		{	// To sort in descending order, change > to < in this line.
			if (array[i]<array[min_idx]) // Select the minimum element in each loop
			{
        		min_idx=i;
        		stepcounter++;
      		}
    	}
		swap(&array[min_idx], &array[step]); // put min at the correct position
  	}
  	printf("Step Required in Selection sort is %d\n",stepcounter);
}

void bubbleSort(int array1[], int n1)  // Bubble sort
{
	int step,stepcounter=0;
	for (step=0; step<n1-1; ++step) 	// loop to access each array element
	{
    	for (i=0; i<n1-step-1; ++i)  // loop to compare array elements
    	{
    		if (array1[i]>array1[i+1])  // compare two adjacent elements
    		{
        		swap(&array1[i], &array1[i+1]); // swapping occurs if elements are not in the intended order
        		stepcounter++;
      		}
    	}
	}
	printf("Step Required in Bubble sort is %d\n",stepcounter);
}



/* user defined data type are structure and union
structure is faster than union
speed point of view structure is efficient
memory point union better
memory allocation is same for both
but function or operation done is different on the memory ; in union its done on the maximum memory i.e., largest member of union

bubble sort takes more time than selection sort
in bubble largest value will take its place first
for math.h return type is double

fabs function return the modulus of the number
*/

