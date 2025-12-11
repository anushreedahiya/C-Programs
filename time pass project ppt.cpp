/*// Create a structure called myStructure
#include <stdio.h>
struct myStructure
{	// Structure declaration
	int myrollno;// Member (int variable)
	char mykeyname;// Member (char variable)
};// End the structure with a semicolon
int main()
{
	// Create a structure variable of myStructure called s1
	struct myStructure s1;
	// Assign values to members of s1
	s1.myrollno=23;
	s1.mykeyname='L';
	// Print values
	printf("My roll number: %d\n", s1.myrollno);
	printf("My name: %c\n", s1.mykeyname);
	return 0;
}
#include <stdio.h>
int main()
{
	int myAge=19;  // An int variable
	int* ptr=&myAge;  // A pointer variable, with the name ptr, that stores the address of myAge
	printf("%d\n", myAge); //return the value stored
	printf("%p\n", &myAge); //returns the address
	printf("%p\n", ptr); //returns the address
	return 0;
}
*/

#include <stdio.h>
int main()
{
	int day = 4;
	switch (day)
	{
		case 1:
    		printf("Monday");
    		break;
		case 2:
    		printf("Tuesday");
    		break;
    	case 3:
    		printf("Wednesday");
    		break;
    	case 4:
    		printf("Thursday");
    		break;
	}
    return 0;
}

