#include<stdio.h>
void fun(int a);
int main()
{
    int n,i;
    printf("Enter the number of element:\n");
    scanf("%d",&n);
    int a[n];
    printf("Enter the element:\n");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    for (i=0;i<n;i++)
    {
        fun(a[i]);
    }
    printf("\nIn main\n");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
}
void fun(int a)
{
    printf("In fun\n");
    printf("%d\t",++a);
}
