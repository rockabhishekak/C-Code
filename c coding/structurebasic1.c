#include<stdio.h>
struct student
{
	char name[20];
	int reg;
	float cgpa;
}abhilasha;//abhilasha={"Abhilasha",123,9.45};,abhi={"Abhi",456,8.68}
int main()
{
	printf("Enter name:");
	scanf("%s",abhilasha.name);
	printf("Enter reg:");
	scanf("%d",&abhilasha.reg);
	printf("Enter cgpa:");
	scanf("%f",&abhilasha.cgpa);
	printf("\n The details are\n");
	printf("Name: %s\nReg:%d\nCgpa:%.1f",abhilasha.name,abhilasha.reg,abhilasha.cgpa);
}
