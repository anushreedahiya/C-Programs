//C program using structures to print the pay slip of an employee
//details like id. No, name, designation, department and basic salary.
#include <stdio.h>
struct employee //structure declaration
{
    char name[50], department[20], designation[10];
    int empId, salary;
};struct employee emp;
int main()
{
	printf("\nEnter your details\n"); //read employee details
    printf("Name of Employee :");          
    gets(emp.name);
    printf("ID:");
    scanf("%d",&emp.empId);
    printf("Designation:");          
    scanf("%s",&emp.designation); 
    printf("Department:");          
    scanf("%s",&emp.department);    
    printf("Salary:");        
    scanf("%d",&emp.salary);
    //print employee details
    printf("\nEntered detail of the Employee areas follows\n");
    printf("Name: %s \n",emp.name);
    printf("Id: %d \n",emp.empId);
    printf("Designation: %s \n",emp.designation);
    printf("Department: %s \n",emp.department);
    printf("Salary: %d \n",emp.salary);
    return 0;
}


