#include<stdio.h>
//with return type and no arrugment fun
int sub();
int main()
{
	printf("%d",sub());
	return 0;
	
}
int sub()
{
	int a,b;
	scanf("%d%d",&a,&b);
	return a-b;

	
}
