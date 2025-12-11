#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <string.h>

void Urban(int *);
void Rural(int *);
void details();
struct ElectricBill
{
	char area[50];
	char name[30];
	int meternumber;
    int unitsconsumed;
	char email[30];
	char address[100];
	int phonenumber[10];
};
struct ElectricBill B;

int main()
{   
    printf("\nEnter your area name : ");
	scanf("%s", B.area);
	printf("\nEnter your name : ");
	scanf("%s", B.name);
	printf("\nEnter your Meter Number : ");
	scanf("%d", &B.meternumber);
    printf("\nEnter units consumed : ");
	scanf("%d", &B.unitsconsumed);
    printf("\nEnter email ID : ");
    scanf("%s", B.email);
    printf("\nEnter the permanent address : ");
    scanf("%s", B.address);
    printf("\nEnter the phone number : ");
    scanf("%s", B.phonenumber);
	
	int option;
	do
	{
		printf("***Electricity Bill***\n");
		printf("Please enter your choice from below (1-2):\n");
		printf("1. Urban\n");
		printf("2. Rural\n");
		printf("3. EXIT\n");
		printf("Electricity Board Helpline: 8435 2340\n");
		printf("Enter your choice :\n");
		scanf("%d", &option);
		system("cls");
		switch (option)
		{
		case 1:
			Urban(&B.unitsconsumed);
			break;
		case 2:
			Rural(&B.unitsconsumed);
			break;
        case 3:
            break;
		default:
			printf("SORRY INVALID CHOICE!\n");
			printf("PLEASE CHOOSE FROM 1 or 2\n");
		}
		getch();
	} 
	while (option != 3);
	return 0;
}


void Urban(int *x)
{
    int amount=0;
    // x;
    if(*x <=30 && *x >= 0)
    {
        amount = *x * 3.25; //3.25 is rupees
    }
    else if(*x >= 31 && *x <= 100)
    {
        amount = *x * 4.70;
    }
    else if(*x >= 101 && *x <= 200)
    {
        amount = *x * 6.25;
    }
    else
    {
        amount = *x * 7.30;
    }
    printf("***Electricity Bill***\n\n");
    printf("In Urban, your electricity bill is: %d\n", amount);
    printf("Units you consumed per month: %d\n", *x);
}

void Rural(int *x)
{
    int amount=0;
    if(*x <=30 && *x >= 0)
    {
        amount = *x * 3.15; //3.25 is rupees
    }
    else if(*x >= 31 && *x <= 100)
    {
        amount = *x * 4.40;
    }
    else if(*x >= 101 && *x <= 200)
    {
        amount = *x * 5.95;
    }
    else
    {
        amount = *x * 6.80;
    }
    printf("***Electricity Bill*** \n\n");
    printf("In Rural, your electricity bill is: %d \n", amount);
	printf("Units you consumed per month: %d \n", *x);
}


