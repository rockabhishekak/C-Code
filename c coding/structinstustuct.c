#include<stdio.h>
struct student{
	int rollno;
	char name[12];
	int regno;
	struct address
	{
		int hno;
		char city[12];
	}a;
}s1;
int main()
{
	printf("Enter rollno of student");
	scanf("%d",&s1.rollno);
	printf("\nenter regno of student");
	scanf("%d",&s1.regno);
	printf("\nenter name of student");
	scanf("%s",s1.name);
	printf("\nenter address of student")
}
