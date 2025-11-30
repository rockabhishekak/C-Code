#include<stdio.h>
//no return tpye and no arrugment fun
void sub();
int main(){

printf("ln main function");
sub();
printf("Again in main");
}
void sub(){

int a,b,s;
scanf("%d%d",&a,&b);
s=a-b;
printf("%d",s);
}
