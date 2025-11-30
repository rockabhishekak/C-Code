#include<stdio.h>
int main()
{
	int n,max=-1,smax=-1,i;
	printf("Enter the number of elements: ");
	scanf("%d",&n);
	int arr[n];
	printf("Enter %d elements : ",n);
	for (i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
		
	}
	for (i=0;i<n;i++)
	{
		if(arr[i]>max)
		{
			max=arr[i];
		}
	}
	for (i=0;i<n;i++)
	{
		if (arr[i]>smax&&arr[i]!=max)
		{
			smax=arr[i];
		}
	}
	if(smax==-1)
	{
		printf("No second laegest ele,nts found \n");
		
	}
	else
	printf("%d",smax);
}
