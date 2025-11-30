// You are using GCC
// #include<stdio.h>
// #include<math.h>
// int main()
// {
//     double r,a=0.0;
//     double *pr=&r,*pa=&a;
//     scanf("%lf",pr);
//     *pa=M_PI*(*pr)*(*pr);
//     printf("\n The area of the circle with radius %.2lf=%.2lf",*pr,*pa);
//     return 0;    
// }



// #include<stdio.h>
// int main()
// {
//     int i,n,fact=1;
//     int *pn=&n,*pfact=&fact;
//     scanf("%d",pn);
//     for(i=1;i<=*pn;i++)
//     {
//         *pfact=*pfact*i;
//     }
//     printf("\n The factorial of number is:%d",*pfact);
//     return 0;
// }


// #include<stdio.h>
// // int *p=a;
// // &a[i] <-> p+i or &p[i]
// // a[i] <-> *(p+i) or p[i]
// int main()
// {
//     int a[20];
//     int i,max,n;
//     int *p=&a;
//     scanf("%d",&n);
//     for(i=0;i<n;i++)
//     {
//         scanf("%d",p+i);
//     }
//     max=*p;
//     for(i=0;i<n;i++)
//     {
//         if(max<*(p+i))
//         {
//             max=*(p+i);
//         }
//     }
//     printf("%d",max);
// }
