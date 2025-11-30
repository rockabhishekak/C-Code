#include<stdio.h>
int main()
{
	int a,b,c,d,e;
	scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
	int per=(a+b+c+d+e)*0.5;
	if(per>=90)
	printf("+A");
	else if(per>=80 && per <90)
	printf("A");
	else if(per>=70 && per <80)
	printf("B");
	else if(per>=60 && per <70)
	printf("C");
	else
	printf("D");
}
