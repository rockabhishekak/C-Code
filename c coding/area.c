#include<stdio.h>
int main()
{
    int a,b,r;
	float pi=3.14;
    
    int ch;
    printf("press 1 for rectangle\npress 2 for circle\npress 3 for square\npress 4 for triangle\n");
    scanf("%d",&ch);
    switch(ch)
    {
        case 1:
        scanf("%d%d",&a,&b);
        printf("Area of rectangle:%d",a*b);
        break;
        case 2:
        scanf("%d",&r);
        printf("Area of Circle :%.2f",(float)r*pi*r);
        break;
        case 3:
        scanf("%d",&a);
        printf("Area of square : %d",a*a);
        break;
        case 4:
        scanf("%d%d",a,b);
        printf("Area of triangle : %d",0.5*a*b);
        break;
        default:
        printf("Enter valide choose");
        
    }
}
