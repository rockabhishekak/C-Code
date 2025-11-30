#include<stdio.h>
#include<stdlib.h>
int main()
{
	float *p,avg,sum=0;
	int i,n;
	printf("enter the no. of elements;\n");
	scanf("%d",&n);
	p=(float*)calloc(n,sizeof(float));
	for(i=0;i<n;i++)
	{
		scanf("%f",p+i);
	}
	for(i=0;i<n;i++)
	{
		sum=sum+*(p+i);
	}
	avg=sum/n;
	printf("%.2f",avg);
	free(p);
	return 0;
}
