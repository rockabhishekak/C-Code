#include<stdio.h>
//No RT no ARG
void sub();
int main()
{
    printf("In main\n");
    sub();
    printf("Again in main\n");
    return 0;
}
void sub()
{
    int a,b,s;
    scanf("%d%d",&a,&b);
    s=a-b;
    printf("sub = %d\n",s);
}

