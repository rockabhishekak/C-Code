#include<stdio.h>
int main()
{
	int a[20];
	int i,max,n;
	printf("enter the size of array\n");
	scanf("%d",&n);
	printf("enter the elements in array n=\n");
	for (i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	max=a[0];
	for (i=0;i<n;i++)
	{
		if(max<a[i])
		{
			max=a[i];
		}
		
	}
	printf("The max number in array is %d",max);
	
}
