#include<stdio.h>
struct student
{
	char name[20];
	int reg;
	float cgpa;
};
int main()
{
	struct student s1,s2;
	scanf("%s",s1.name);
	scanf("%d",&s1.reg);
	scanf("%f",&s1.cgpa);
	printf("%s%d%f",s1.name,s1.reg,s1.cgpa);
	scanf("%s",s2.name);
	scanf("%d",&s2.reg);
	scanf("%f",&s2.cgpa);
	printf("%s%d%f",s2.name,s2.reg,s2.cgpa);
}
