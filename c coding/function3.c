#include<stdio.h>
//with  rt and without agr
int sub();
int main()
{
   int r;
   r=sub();
   printf("The sub = %d",r);
    return 0;
}
int sub()
{
    int a,b,s;
    scanf("%d%d",&a,&b);
    s=a-b;
    return s;
}
