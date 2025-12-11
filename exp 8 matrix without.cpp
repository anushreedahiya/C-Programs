//Write a C program to perform matrix operations like addition, subtraction and transpose
#include <stdio.h>
int r, c;
int matrix1[3][3], matrix2[3][3], sum[3][3], sub[3][3], tran1[3][3], tran2[3][3];
int i, j, choice;
void matrix_1();
void matrix_2();
void print_matrix1();
void print_matrix2();
void sum_matrix();
void subtract();
void trans1();
void print_transpose1();
void trans2();
void print_transpose2();

int main()
{
	printf("Enter the number of rows of matrix: \n");
	scanf("%d", &r);
	printf("Enter the number of columns of matrix: \n");
	scanf("%d", &c);
	matrix_1();
	matrix_2();
	print_matrix1();
	print_matrix2();
	
	//taking the choice of what to do with the matrix
	int x=1;
	while (x==1)
	{
	start:
	printf("\nEnter 1 to add" 
	"\nEnter 2 to subtract 1st matrix with 2nd"  
	"\nEnter 3 to transpose first matrix" 
	"\nEnter 4 to transpose second matrix" 
	"\nEnter 5 to end\n");
	scanf("%d", &choice);
	if (choice == 1)
	{
        sum_matrix();
	}
    else if (choice == 2)
    {
        subtract();
    }
    else if (choice == 3)
    {
        trans1();
        print_transpose1();
    }
    else if (choice == 4)
    {
        trans2();
        print_transpose2();
    }
    else if (choice == 5)
    {
        printf("End");
        break;
    }
    else
    {
        printf("Wrong Input\n");
        goto start;
      }
   }
   return 0;
}

//taking inputs for the first matrix
void matrix_1()
{
	printf("enter first matrix=");
	for (i=0; i<r; i++)
	{
		for (j=0; j<c; j++)
		{
			scanf("%d",&matrix1[i][j]);
		}
	}
}

//taking inputs for the second matrix
void matrix_2()
{
	printf("enter second matrix=");
	for (i=0; i<r; i++)
	{
		for (j=0; j<c; j++)
		{
			scanf("\n %d",&matrix2[i][j]);
		}
	}
}

//printing the first matrix
void print_matrix1()
{
	printf("first matrix=");
	printf("\n");
	printf("[");
	for (i=0; i<r; i++)
	{
		for (j=0; j<c; j++)
		{
			printf("%d \t",matrix1[i][j]);
		}
	printf("\n");
	}
	printf("]");
}

//printing of second matrix
void print_matrix2()
{
	printf("\n second matrix=");
	printf("\n");
	printf("[");
	for (i=0; i<r; i++)
	{
		for (j=0; j<c; j++)
		{
			printf("%d \t",matrix2[i][j]);
		}
	printf("\n");
	}
	printf("]");	
}

// Function to Add Matrices
void sum_matrix()
{
	printf("\nAddition of entered matrices:\n");
	for (i=0; i<r; i++)
	{
    	for (j=0; j<c; j++)
    	{
        	sum[i][j] = matrix1[i][j] + matrix2[i][j];
        	printf("%d\t", sum[i][j]);
      	}
      	printf("\n");
   	}
}

// Function to Subtract Matrices
void subtract()
{
	printf("\nSubtraction of entered matrices:\n");
    for (i=0; i<r; i++)
	{
    	for (j=0; j<c; j++)
    	{
        	sub[i][j] = matrix1[i][j] - matrix2[i][j];
        	printf("%d\t", sub[i][j]);
    	}
    	printf("\n");
	}
}

// Function to compute the transpose for matrix first
void trans1()
{
	for (i=0; i<r; ++i)
	{
    	for (j=0; j<c; ++j)
    	{
        	tran1[j][i] = matrix1[i][j];
    	}
	}
}

// Funtion to print the transpose for matrix first
void print_transpose1()
{
	printf("\nTranspose of the matrix:\n");
	for (i=0; i<c; ++i)
	{
    	for (j=0; j<r; ++j)
    	{
        	printf("%d\t",tran1[i][j]);
        	if (j==r-1)
        	{
        		printf("\n");
        	}
    	}
    }
}

// Function to compute the transpose for matrix second
void trans2()
{
	for (i=0; i<r; ++i)
	{
    	for (j=0; j<c; ++j)
    	{
        	tran2[j][i] = matrix2[i][j];
    	}
	}
}

// Funtion to print the transpose for matrix second
void print_transpose2()
{
	printf("\nTranspose of the matrix:\n");
	for (i=0; i<c; ++i)
	{
    	for (i=0; j<r; ++j)
    	{
        	printf("%d\t ",tran2[i][j]);
        	if (j==r-1)
        	{
        		printf("\n");
        	}
    	}
    }
}


