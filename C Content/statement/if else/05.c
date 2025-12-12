#include <stdio.h>
int main()
{
 int a,b,c,d;
 printf("enter the first number\n");
 scanf("%d",&a);
 printf("enter the second number\n");
 scanf("%d",&b);
 printf("enter the third number\n");
 scanf("%d",&c);
 printf("enter the fourth number\n");
 scanf("%d",&d);

 if(a>b && a>c && a>d)
 printf("the greatet number is %d",a);
 else if(b>a && b>c && b>d)
 printf("the greatet number is %d",b);
 else if(c>b && c>a && c>d)
 printf("the greatet number is %d",c);
 else 
 printf("the greatet number is %d",d);

return 0;
}