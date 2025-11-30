// You are using GCC
//with rt and with arg
#include<stdio.h>
int sub(int,int);
int main()
{
   int a,b,r;
   scanf("%d%d",&a,&b);
   r=sub(a,b);
   printf("The sub = %d",r);
    return 0;
}
int sub(int a, int b)
{
    int s;
    s=a-b;
    return s;
}

