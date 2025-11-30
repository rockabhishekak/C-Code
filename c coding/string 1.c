// You are using GCC
#include<stdio.h>
#include<string.h>
int main()
{
    char name1[]="LOVELY";
    char name2[20]="PROFESSIONAL";
    char name3[]={'U','N','I','V','E','R','S','I','T','Y','\0'};
    char *n="hello";
    printf("\nvarious inputs made are \n");
    printf("%s\n",name1);
    printf("%s\n",name2);
    printf("%s\n",name3);
    printf("%d %d",strlen(name1),sizeof(name1));
    printf("\n%d %d\n",strlen(name2),sizeof(name2));
    puts(n);
    return 0;
}
