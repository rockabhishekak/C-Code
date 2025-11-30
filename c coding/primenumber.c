
#include<stdio.h>
int main(){
    int i,j,status=0,count=0;
    for(i=10;i<=100;i++)
    {
        for(j=2;j<=i/2;j++)
        {
            if(i%j==0)
            {
                status=1;
                break;
            }
        }
        if(status==0)
        {
            count++;
        }
        else
        {
            count=0;
        }
    }
    printf("%d",count);
}
