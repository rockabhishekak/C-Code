#include<stdio.h>
int main()
{
	int a;
	scanf("%d",&a);
	if(a>=5000)
	printf("%f",(a+(0.1*a)+(0.05*a)));
}
