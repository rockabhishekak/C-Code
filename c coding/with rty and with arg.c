#include<stdio.h>
//with return type and with arrugment fun
int sub(int,int);
int main()
{
	int a,b;
	scanf("%d%d",&a,&b);
	printf("%d",sub(a,b));
	return 0;
	
}
int sub(int a,int b)
{	
	return a-b;	
}
