#include<stdio.h>
//With arg and no RT
void sub(int,int);
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    sub(a,b);
    return 0;
}
void sub(int x, int y)
{
    int s;
    s=x-y;
    printf("The sub = %d",s);
}

