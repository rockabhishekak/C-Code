#include<stdio.h>
struct student
{
	char name[20];
	int reg;
	float cgpa;
};
int main()
{
	int i;
	struct student s[3];
	for(i=0;i<2;i++)
	{
		printf("Enter name: ");
		scanf("%s",s[i].name);
		printf("Enter reg: ");
		scanf("%d",&s[i].reg);
		printf("Enter cgpa:");
		scanf("%f",&s[i].cgpa);
	}
	for(i=0;i<2;i++)
	{
		printf("%s\n",s[i].name);
		printf("%d\n",&s[i].reg);
		printf("%.2f",&s[i].cgpa);
	}
}
